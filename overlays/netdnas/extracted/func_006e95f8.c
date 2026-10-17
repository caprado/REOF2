void func_006e95f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e95f8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e95fc: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e9600: sd $s0, 0x10($sp)
    s5 = a1;                                                    // 0x006e9604: move $s5, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e9608: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006e960c: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e9610: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e9614: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e9618: sd $s2, 0x30($sp)
    if (a2 == 0) goto label_0x6e9640;                           // 0x006e961c: beqz $a2, 0x6e9640
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e9620: sd $s1, 0x20($sp)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e9624: lw $v0, 0x50($s0)
    s1 = *(int32_t*)((s0) + 0x78);                              // 0x006e9628: lw $s1, 0x78($s0)
    s4 = *(int32_t*)((v0) + 0x58);                              // 0x006e962c: lw $s4, 0x58($v0)
    a2 = *(int64_t*)((v0) + 0xe0);                              // 0x006e9630: ld $a2, 0xe0($v0)
    s2 = *(int32_t*)((v0) + 0x68);                              // 0x006e9634: lw $s2, 0x68($v0)
    goto label_0x6e9658;                                        // 0x006e9638: b 0x6e9658
    s3 = *(int32_t*)((v0) + 0x50);                              // 0x006e963c: lw $s3, 0x50($v0)
label_0x6e9640:
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e9640: lw $v0, 0x50($s0)
    s1 = *(int32_t*)((s0) + 0x6c);                              // 0x006e9644: lw $s1, 0x6c($s0)
    s4 = *(int32_t*)((v0) + 0x54);                              // 0x006e9648: lw $s4, 0x54($v0)
    a2 = *(int64_t*)((v0) + 0xd8);                              // 0x006e964c: ld $a2, 0xd8($v0)
    s2 = *(int32_t*)((v0) + 0x64);                              // 0x006e9650: lw $s2, 0x64($v0)
    s3 = *(int32_t*)((v0) + 0x48);                              // 0x006e9654: lw $s3, 0x48($v0)
label_0x6e9658:
    a1 = (unsigned)a2 >> 8;  // 64-bit                          // 0x006e9658: dsrl $a1, $a2, 8
    v0 = (unsigned)a2 >> 0x18;  // 64-bit                       // 0x006e965c: dsrl $v0, $a2, 0x18
    v1 = (unsigned)a2 >> 0x10;  // 64-bit                       // 0x006e9660: dsrl $v1, $a2, 0x10
    a1 = a1 & 0xff;                                             // 0x006e9664: andi $a1, $a1, 0xff
    a1 = a1 & 0xff;                                             // 0x006e9668: andi $a1, $a1, 0xff
    v0 = v0 & 0xff;                                             // 0x006e966c: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006e9670: andi $v1, $v1, 0xff
    a2 = a2 & 0xff;                                             // 0x006e9674: andi $a2, $a2, 0xff
    v0 = v0 & 0xff;                                             // 0x006e9678: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006e967c: andi $v1, $v1, 0xff
    a2 = a2 & 0xff;                                             // 0x006e9680: andi $a2, $a2, 0xff
    *(uint8_t*)((sp) + 2) = a1;                                 // 0x006e9684: sb $a1, 2($sp)
    a0 = s1;                                                    // 0x006e9688: move $a0, $s1
    *(uint8_t*)(sp) = v0;                                       // 0x006e968c: sb $v0, 0($sp)
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006e9690: sb $v1, 1($sp)
    a1 = 0;                                                     // 0x006e9694: move $a1, $zero
    func_006d1a68();  // 6d1a68                                 // 0x006e9698: jal 0x6d1a68
    *(uint8_t*)((sp) + 3) = a2;                                 // 0x006e969c: sb $a2, 3($sp)
    func_006d4290();  // 6d4290                                 // 0x006e96a0: jal 0x6d4290
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006e96a4: lw $a0, 0x70($s0)
    a1 = s2;                                                    // 0x006e96a8: move $a1, $s2
    a0 = s1;                                                    // 0x006e96ac: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006e96b0: jal 0x6d1b50
    a2 = v0;                                                    // 0x006e96b4: move $a2, $v0
    a1 = s4;                                                    // 0x006e96b8: move $a1, $s4
    a2 = s3;                                                    // 0x006e96bc: move $a2, $s3
    func_006d1b50();  // 6d1b50                                 // 0x006e96c0: jal 0x6d1b50
    a0 = s1;                                                    // 0x006e96c4: move $a0, $s1
    a0 = s1;                                                    // 0x006e96c8: move $a0, $s1
    a1 = sp;                                                    // 0x006e96cc: move $a1, $sp
    func_006d1b50();  // 6d1b50                                 // 0x006e96d0: jal 0x6d1b50
    a2 = 4;                                                     // 0x006e96d4: addiu $a2, $zero, 4
    a0 = s1;                                                    // 0x006e96d8: move $a0, $s1
    a1 = s5;                                                    // 0x006e96dc: move $a1, $s5
    func_006d1b80();  // 6d1b80                                 // 0x006e96e0: jal 0x6d1b80
    a2 = 0;                                                     // 0x006e96e4: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e96e8: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e96ec: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e96f0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e96f4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e96f8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e96fc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e9700: ld $s0, 0x10($sp)
    return;                                                     // 0x006e9704: jr $ra
    sp = sp + 0x80;                                             // 0x006e9708: addiu $sp, $sp, 0x80
}