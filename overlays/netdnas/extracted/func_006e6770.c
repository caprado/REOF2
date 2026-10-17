void func_006e6770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e6770: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6774: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e6778: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e677c: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e6780: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e6784: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006e6788: lw $v0, 0xc($s1)
    if (v0 != 0) goto label_0x6e6810;                           // 0x006e678c: bnez $v0, 0x6e6810
    s0 = v0;                                                    // 0x006e6790: move $s0, $v0
    s2 = 0x75 << 16;                                            // 0x006e6794: lui $s2, 0x75
    a0 = 9;                                                     // 0x006e6798: addiu $a0, $zero, 9
    a1 = 9;                                                     // 0x006e679c: addiu $a1, $zero, 9
    a2 = 0x0074d978;  // s2 + -0x2688                           // 0x006e67a0: addiu $a2, $s2, -0x2688
    func_006dfe38();  // 6dfe38                                 // 0x006e67a4: jal 0x6dfe38
    a3 = 0x352;                                                 // 0x006e67a8: addiu $a3, $zero, 0x352
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006e67ac: lw $v0, 0xc($s1)
    if (v0 != 0) goto label_0x6e67f4;                           // 0x006e67b0: bnez $v0, 0x6e67f4
    s0 = v0;                                                    // 0x006e67b4: move $s0, $v0
    func_006dd410();  // 6dd410                                 // 0x006e67b8: jal 0x6dd410
    /* nop */                                                   // 0x006e67bc: nop 
    s0 = v0;                                                    // 0x006e67c0: move $s0, $v0
    if (s0 == 0) goto label_0x6e67f4;                           // 0x006e67c4: beqz $s0, 0x6e67f4
    a0 = s0;                                                    // 0x006e67c8: move $a0, $s0
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006e67cc: lw $a1, 8($s1)
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006e67d0: lw $a2, 4($s1)
    a3 = 0;                                                     // 0x006e67d4: move $a3, $zero
    func_006dd4c0();  // 6dd4c0                                 // 0x006e67d8: jal 0x6dd4c0
    t0 = 0;                                                     // 0x006e67dc: move $t0, $zero
    if (v0 == 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6e67f4; }  // 0x006e67e0: beqzl $v0, 0x6e67f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e67e4: sw $s0, 0xc($s1)
    func_006dd458();  // 6dd458                                 // 0x006e67e8: jal 0x6dd458
    a0 = s0;                                                    // 0x006e67ec: move $a0, $s0
    s0 = 0;                                                     // 0x006e67f0: move $s0, $zero
label_0x6e67f4:
    a2 = 0x0074d978;  // s2 + -0x2688                           // 0x006e67f4: addiu $a2, $s2, -0x2688
    a0 = 0xa;                                                   // 0x006e67f8: addiu $a0, $zero, 0xa
    a1 = 9;                                                     // 0x006e67fc: addiu $a1, $zero, 9
    func_006dfe38();  // 6dfe38                                 // 0x006e6800: jal 0x6dfe38
    a3 = 0x367;                                                 // 0x006e6804: addiu $a3, $zero, 0x367
    goto label_0x6e6814;                                        // 0x006e6808: b 0x6e6814
    v0 = s0;                                                    // 0x006e680c: move $v0, $s0
label_0x6e6810:
    v0 = s0;                                                    // 0x006e6810: move $v0, $s0
label_0x6e6814:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e6814: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e6818: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e681c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e6820: ld $s0, 0($sp)
    return;                                                     // 0x006e6824: jr $ra
    sp = sp + 0x40;                                             // 0x006e6828: addiu $sp, $sp, 0x40
}