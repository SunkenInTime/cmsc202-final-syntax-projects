#ifndef FEED_H
#define FEED_H

#include "LList.h"
#include "Post.h"

// TODO: Feed is a wrapper that forces you to use your templated linked list.
class Feed {
private:
    LList<Post> m_posts;
    LList<Post> m_history;

public:
    // TODO: Add a post to the feed.
    void AddPost(const Post& post);

    // TODO: Remove the newest/front post and save it into history.
    Post RemoveLatest();

    // TODO: Restore the most recent removed post.
    void UndoRemove();

    // TODO: Display active posts and history.
    void Display() const;
};

#endif

