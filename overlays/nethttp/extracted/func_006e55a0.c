void func_006e55a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e55a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e55a4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e55a8: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e55ac: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e55b0: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e55b4: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006e55b8: lw $v0, 0xc($s1)
    if (v0 != 0) goto label_0x6e5640;                           // 0x006e55bc: bnez $v0, 0x6e5640
    s0 = v0;                                                    // 0x006e55c0: move $s0, $v0
    s2 = 0x71 << 16;                                            // 0x006e55c4: lui $s2, 0x71
    a0 = 9;                                                     // 0x006e55c8: addiu $a0, $zero, 9
    a1 = 9;                                                     // 0x006e55cc: addiu $a1, $zero, 9
    a2 = 0x0070c808;  // s2 + -0x37f8                           // 0x006e55d0: addiu $a2, $s2, -0x37f8
    func_006dec68();  // 6dec68                                 // 0x006e55d4: jal 0x6dec68
    a3 = 0x352;                                                 // 0x006e55d8: addiu $a3, $zero, 0x352
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006e55dc: lw $v0, 0xc($s1)
    if (v0 != 0) goto label_0x6e5624;                           // 0x006e55e0: bnez $v0, 0x6e5624
    s0 = v0;                                                    // 0x006e55e4: move $s0, $v0
    func_006dc240();  // 6dc240                                 // 0x006e55e8: jal 0x6dc240
    /* nop */                                                   // 0x006e55ec: nop 
    s0 = v0;                                                    // 0x006e55f0: move $s0, $v0
    if (s0 == 0) goto label_0x6e5624;                           // 0x006e55f4: beqz $s0, 0x6e5624
    a0 = s0;                                                    // 0x006e55f8: move $a0, $s0
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006e55fc: lw $a1, 8($s1)
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006e5600: lw $a2, 4($s1)
    a3 = 0;                                                     // 0x006e5604: move $a3, $zero
    func_006dc2f0();  // 6dc2f0                                 // 0x006e5608: jal 0x6dc2f0
    t0 = 0;                                                     // 0x006e560c: move $t0, $zero
    if (v0 == 0) { *(uint32_t*)((s1) + 0xc) = s0; goto label_0x6e5624; }  // 0x006e5610: beqzl $v0, 0x6e5624
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5614: sw $s0, 0xc($s1)
    func_006dc288();  // 6dc288                                 // 0x006e5618: jal 0x6dc288
    a0 = s0;                                                    // 0x006e561c: move $a0, $s0
    s0 = 0;                                                     // 0x006e5620: move $s0, $zero
label_0x6e5624:
    a2 = 0x0070c808;  // s2 + -0x37f8                           // 0x006e5624: addiu $a2, $s2, -0x37f8
    a0 = 0xa;                                                   // 0x006e5628: addiu $a0, $zero, 0xa
    a1 = 9;                                                     // 0x006e562c: addiu $a1, $zero, 9
    func_006dec68();  // 6dec68                                 // 0x006e5630: jal 0x6dec68
    a3 = 0x367;                                                 // 0x006e5634: addiu $a3, $zero, 0x367
    goto label_0x6e5644;                                        // 0x006e5638: b 0x6e5644
    v0 = s0;                                                    // 0x006e563c: move $v0, $s0
label_0x6e5640:
    v0 = s0;                                                    // 0x006e5640: move $v0, $s0
label_0x6e5644:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e5644: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e5648: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e564c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e5650: ld $s0, 0($sp)
    return;                                                     // 0x006e5654: jr $ra
    sp = sp + 0x40;                                             // 0x006e5658: addiu $sp, $sp, 0x40
}