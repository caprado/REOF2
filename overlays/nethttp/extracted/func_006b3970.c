void func_006b3970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b3970: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3974: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b3978: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006b397c: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b3980: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006b3984: move $s0, $a1
    if (s2 == 0) goto label_0x6b39b4;                           // 0x006b3988: beqz $s2, 0x6b39b4
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b398c: sd $s1, 0x10($sp)
    func_0010ae00();  // 10ae00                                 // 0x006b3990: jal 0x10ae00
    a0 = s2;                                                    // 0x006b3994: move $a0, $s2
    v1 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x006b3998: sltu $v1, $v0, $s0
    if (v1 != 0) s0 = v0;                                       // 0x006b399c: movn $s0, $v0, $v1
    func_006b97c0();  // 6b97c0                                 // 0x006b39a0: jal 0x6b97c0
    a0 = s0 + 1;                                                // 0x006b39a4: addiu $a0, $s0, 1
    s1 = v0;                                                    // 0x006b39a8: move $s1, $v0
    if (s1 != 0) goto label_0x6b39bc;                           // 0x006b39ac: bnez $s1, 0x6b39bc
    /* nop */                                                   // 0x006b39b0: nop 
label_0x6b39b4:
    goto label_0x6b39dc;                                        // 0x006b39b4: b 0x6b39dc
    v0 = 0;                                                     // 0x006b39b8: move $v0, $zero
label_0x6b39bc:
    if (s0 == 0) goto label_0x6b39d0;                           // 0x006b39bc: beqz $s0, 0x6b39d0
    a1 = s2;                                                    // 0x006b39c0: move $a1, $s2
    a0 = s1;                                                    // 0x006b39c4: move $a0, $s1
    func_0010b2a0();  // 10b2a0                                 // 0x006b39c8: jal 0x10b2a0
    a2 = s0;                                                    // 0x006b39cc: move $a2, $s0
label_0x6b39d0:
    v1 = s1 + s0;                                               // 0x006b39d0: addu $v1, $s1, $s0
    v0 = s1;                                                    // 0x006b39d4: move $v0, $s1
    *(uint8_t*)(v1) = 0;                                        // 0x006b39d8: sb $zero, 0($v1)
label_0x6b39dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b39dc: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b39e0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b39e4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b39e8: ld $s0, 0($sp)
    return;                                                     // 0x006b39ec: jr $ra
    sp = sp + 0x40;                                             // 0x006b39f0: addiu $sp, $sp, 0x40
}