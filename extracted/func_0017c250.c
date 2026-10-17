void func_0017c250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017c250: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017c254: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0017c258: move $s2, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017c25c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017c260: move $s1, $a1
    a1 = s2;                                                    // 0x0017c264: move $a1, $s2
    *(uint64_t*)(sp) = s0;                                      // 0x0017c268: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017c26c: sd $ra, 0x18($sp)
    func_0017c3c8();  // 17c3c8                                 // 0x0017c270: jal 0x17c3c8
    s0 = a0;                                                    // 0x0017c274: move $s0, $a0
    v1 = 1;                                                     // 0x0017c278: addiu $v1, $zero, 1
    if (v0 != v1) { s0 = *(int64_t*)(sp); goto label_0x17c3b0; }  // 0x0017c27c: bnel $v0, $v1, 0x17c3b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0017c280: ld $s0, 0($sp)
    v0 = ((unsigned)s2 < (unsigned)0x65) ? 1 : 0;               // 0x0017c284: sltiu $v0, $s2, 0x65
    if (v0 == 0) goto label_0x17c388;                           // 0x0017c288: beqz $v0, 0x17c388
    *(uint32_t*)((s0) + 0x38) = s2;                             // 0x0017c28c: sw $s2, 0x38($s0)
    v0 = s2 << 2;                                               // 0x0017c290: sll $v0, $s2, 2
    v1 = 0x23 << 16;                                            // 0x0017c294: lui $v1, 0x23
    v1 = v1 + v0;                                               // 0x0017c298: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x6650);                           // 0x0017c29c: lw $v1, -0x6650($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0017c2a0: jr $v1
    /* nop */                                                   // 0x0017c2a4: nop 
    a0 = s0;                                                    // 0x0017c2a8: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c2ac: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c2b0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c2b4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c2b8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c2bc: ld $ra, 0x18($sp)
    return func_0017c480();  // Tail call                       // 0x0017c2c0: j 0x17c480
    sp = sp + 0x20;                                             // 0x0017c2c4: addiu $sp, $sp, 0x20
    a0 = s0;                                                    // 0x0017c2c8: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c2cc: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c2d0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c2d4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c2d8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c2dc: ld $ra, 0x18($sp)
    return func_0017c4a0();  // Tail call                       // 0x0017c2e0: j 0x17c4a0
    sp = sp + 0x20;                                             // 0x0017c2e4: addiu $sp, $sp, 0x20
    a0 = s0;                                                    // 0x0017c2e8: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c2ec: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c2f0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c2f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c2f8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c2fc: ld $ra, 0x18($sp)
    return func_0017c590();  // Tail call                       // 0x0017c300: j 0x17c590
    sp = sp + 0x20;                                             // 0x0017c304: addiu $sp, $sp, 0x20
    a0 = s0;                                                    // 0x0017c308: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c30c: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c310: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c314: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c318: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c31c: ld $ra, 0x18($sp)
    return func_0017c5b0();  // Tail call                       // 0x0017c320: j 0x17c5b0
    sp = sp + 0x20;                                             // 0x0017c324: addiu $sp, $sp, 0x20
    a0 = s0;                                                    // 0x0017c328: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c32c: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c330: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c334: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c338: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c33c: ld $ra, 0x18($sp)
    return func_0017c5d0();  // Tail call                       // 0x0017c340: j 0x17c5d0
    sp = sp + 0x20;                                             // 0x0017c344: addiu $sp, $sp, 0x20
    a0 = s0;                                                    // 0x0017c348: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c34c: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c350: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c354: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c358: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c35c: ld $ra, 0x18($sp)
    return func_0017c5e8();  // Tail call                       // 0x0017c360: j 0x17c5e8
    sp = sp + 0x20;                                             // 0x0017c364: addiu $sp, $sp, 0x20
    a0 = s0;                                                    // 0x0017c368: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c36c: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c370: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c374: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c378: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c37c: ld $ra, 0x18($sp)
    return func_0017c4c0();  // Tail call                       // 0x0017c380: j 0x17c4c0
    sp = sp + 0x20;                                             // 0x0017c384: addiu $sp, $sp, 0x20
label_0x17c388:
    a0 = s0;                                                    // 0x0017c388: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c38c: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c390: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c394: ld $s1, 8($sp)
    a2 = 0x23 << 16;                                            // 0x0017c398: lui $a2, 0x23
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c39c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c3a0: ld $ra, 0x18($sp)
    a2 = 0x00229970;  // a2 + -0x6690                           // 0x0017c3a4: addiu $a2, $a2, -0x6690
    return func_0017ce88();  // Tail call                       // 0x0017c3a8: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017c3ac: addiu $sp, $sp, 0x20
label_0x17c3b0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c3b0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c3b4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c3b8: ld $ra, 0x18($sp)
    return;                                                     // 0x0017c3bc: jr $ra
    sp = sp + 0x20;                                             // 0x0017c3c0: addiu $sp, $sp, 0x20
}