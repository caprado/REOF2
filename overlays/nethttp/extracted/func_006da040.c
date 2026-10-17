void func_006da040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x006da040: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x150) = s6;                            // 0x006da044: sd $s6, 0x150($sp)
    *(uint64_t*)((sp) + 0x140) = s5;                            // 0x006da048: sd $s5, 0x140($sp)
    s6 = t1;                                                    // 0x006da04c: move $s6, $t1
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006da050: sd $s4, 0x130($sp)
    s5 = t0;                                                    // 0x006da054: move $s5, $t0
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006da058: sd $s3, 0x120($sp)
    s4 = a3;                                                    // 0x006da05c: move $s4, $a3
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006da060: sd $s2, 0x110($sp)
    s3 = a2;                                                    // 0x006da064: move $s3, $a2
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006da068: sd $s0, 0xf0($sp)
    s2 = a0;                                                    // 0x006da06c: move $s2, $a0
    *(uint64_t*)((sp) + 0x160) = ra;                            // 0x006da070: sd $ra, 0x160($sp)
    s0 = a1;                                                    // 0x006da074: move $s0, $a1
    if (s2 != 0) goto label_0x6da0a0;                           // 0x006da078: bnez $s2, 0x6da0a0
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006da07c: sd $s1, 0x100($sp)
    func_006d8c28();  // 6d8c28                                 // 0x006da080: jal 0x6d8c28
    a0 = sp;                                                    // 0x006da084: move $a0, $sp
    a1 = 0x6e << 16;                                            // 0x006da088: lui $a1, 0x6e
    a0 = sp;                                                    // 0x006da08c: move $a0, $sp
    func_006d8c88();  // 6d8c88                                 // 0x006da090: jal 0x6d8c88
    a1 = 0x006d8a38;  // a1 + -0x75c8                           // 0x006da094: addiu $a1, $a1, -0x75c8
    goto label_0x6da0ac;                                        // 0x006da098: b 0x6da0ac
    s1 = sp;                                                    // 0x006da09c: move $s1, $sp
label_0x6da0a0:
    a0 = s2;                                                    // 0x006da0a0: move $a0, $s2
    func_006d8fd0();  // 6d8fd0                                 // 0x006da0a4: jal 0x6d8fd0
    s1 = s2;                                                    // 0x006da0a8: move $s1, $s2
label_0x6da0ac:
    if (s0 == 0) goto label_0x6da0c8;                           // 0x006da0ac: beqz $s0, 0x6da0c8
    a1 = s0;                                                    // 0x006da0b0: move $a1, $s0
    func_006d8c98();  // 6d8c98                                 // 0x006da0b4: jal 0x6d8c98
    a0 = s1;                                                    // 0x006da0b8: move $a0, $s1
    s0 = v0;                                                    // 0x006da0bc: move $s0, $v0
    if (s0 != 0) goto label_0x6da0f4;                           // 0x006da0c0: bnez $s0, 0x6da0f4
    /* nop */                                                   // 0x006da0c4: nop 
label_0x6da0c8:
    a1 = s3;                                                    // 0x006da0c8: move $a1, $s3
    func_006d9e00();  // 6d9e00                                 // 0x006da0cc: jal 0x6d9e00
    a0 = s1;                                                    // 0x006da0d0: move $a0, $s1
    s0 = v0;                                                    // 0x006da0d4: move $s0, $v0
    if (s0 != 0) goto label_0x6da0f4;                           // 0x006da0d8: bnez $s0, 0x6da0f4
    a0 = s1;                                                    // 0x006da0dc: move $a0, $s1
    a1 = s4;                                                    // 0x006da0e0: move $a1, $s4
    a2 = s5;                                                    // 0x006da0e4: move $a2, $s5
    func_006d9030();  // 6d9030                                 // 0x006da0e8: jal 0x6d9030
    a3 = s6;                                                    // 0x006da0ec: move $a3, $s6
    s0 = v0;                                                    // 0x006da0f0: move $s0, $v0
label_0x6da0f4:
    if (s2 != 0) goto label_0x6da108;                           // 0x006da0f4: bnez $s2, 0x6da108
    v0 = s0;                                                    // 0x006da0f8: move $v0, $s0
    func_006d8f48();  // 6d8f48                                 // 0x006da0fc: jal 0x6d8f48
    a0 = sp;                                                    // 0x006da100: move $a0, $sp
    v0 = s0;                                                    // 0x006da104: move $v0, $s0
label_0x6da108:
    ra = *(int64_t*)((sp) + 0x160);                             // 0x006da108: ld $ra, 0x160($sp)
    s6 = *(int64_t*)((sp) + 0x150);                             // 0x006da10c: ld $s6, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x140);                             // 0x006da110: ld $s5, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006da114: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006da118: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006da11c: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006da120: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006da124: ld $s0, 0xf0($sp)
    return;                                                     // 0x006da128: jr $ra
    sp = sp + 0x170;                                            // 0x006da12c: addiu $sp, $sp, 0x170
}