void func_0055fb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055fb60: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055fb64: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055fb68: sd $ra, 0($sp)
    v1 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0055fb6c: lbu $v1, -0x740c($at)
    if (v1 == 0) goto label_0x55fbe8;                           // 0x0055fb70: beqz $v1, 0x55fbe8
    at = 0x64 << 16;                                            // 0x0055fb74: lui $at, 0x64
    v0 = 2;                                                     // 0x0055fb78: addiu $v0, $zero, 2
    v1 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0055fb7c: lhu $v1, -0x735a($at)
    if (v1 != v0) goto label_0x55fbe0;                          // 0x0055fb80: bne $v1, $v0, 0x55fbe0
    a0 = 1;                                                     // 0x0055fb84: addiu $a0, $zero, 1
    at = 0x64 << 16;                                            // 0x0055fb88: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055fb8c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55fbc4;                           // 0x0055fb90: bnez $v0, 0x55fbc4
    v0 = -1;                                                    // 0x0055fb94: addiu $v0, $zero, -1
    func_005584a0();  // 5584a0                                 // 0x0055fb98: jal 0x5584a0
    a0 = sp + 0x1f;                                             // 0x0055fb9c: addiu $a0, $sp, 0x1f
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055fba0: lbu $v0, 0x1f($sp)
    if (v0 == 0) goto label_0x55fbb4;                           // 0x0055fba4: beqz $v0, 0x55fbb4
    /* nop */                                                   // 0x0055fba8: nop 
    v0 = v0 + -1;                                               // 0x0055fbac: addiu $v0, $v0, -1
    *(uint8_t*)((sp) + 0x1f) = v0;                              // 0x0055fbb0: sb $v0, 0x1f($sp)
label_0x55fbb4:
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055fbb4: lbu $v0, 0x1f($sp)
    at = 0x67 << 16;                                            // 0x0055fbb8: lui $at, 0x67
    goto label_0x55fbdc;                                        // 0x0055fbbc: b 0x55fbdc
    g_0066a805 = v0;  // Global at 0x0066a805                   // 0x0055fbc0: sb $v0, -0x57fb($at)
label_0x55fbc4:
    func_00558460();  // 558460                                 // 0x0055fbc4: jal 0x558460
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x0055fbc8: sb $v0, 0x18($sp)
    func_005601a0();  // 5601a0                                 // 0x0055fbcc: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x0055fbd0: ld $a0, 0x18($sp)
    goto label_0x55fbec;                                        // 0x0055fbd4: b 0x55fbec
    ra = *(int64_t*)(sp);                                       // 0x0055fbd8: ld $ra, 0($sp)
label_0x55fbdc:
    a0 = 1;                                                     // 0x0055fbdc: addiu $a0, $zero, 1
label_0x55fbe0:
    func_005602b0();  // 5602b0                                 // 0x0055fbe0: jal 0x5602b0
    g_0024b31c = a0;  // Global at 0x0024b31c (gp-0x5dd4)       // 0x0055fbe4: sb $a0, -0x5dd4($gp)
label_0x55fbe8:
    ra = *(int64_t*)(sp);                                       // 0x0055fbe8: ld $ra, 0($sp)
label_0x55fbec:
    return;                                                     // 0x0055fbec: jr $ra
    sp = sp + 0x20;                                             // 0x0055fbf0: addiu $sp, $sp, 0x20
}