void func_0055fae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055fae0: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055fae4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x0055fae8: sd $ra, 0($sp)
    v1 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0055faec: lbu $v1, -0x740c($at)
    if (v1 == 0) goto label_0x55fb54;                           // 0x0055faf0: beqz $v1, 0x55fb54
    at = 0x64 << 16;                                            // 0x0055faf4: lui $at, 0x64
    v0 = 2;                                                     // 0x0055faf8: addiu $v0, $zero, 2
    v1 = g_00638ca6;  // Global at 0x00638ca6                   // 0x0055fafc: lhu $v1, -0x735a($at)
    if (v1 != v0) goto label_0x55fb4c;                          // 0x0055fb00: bne $v1, $v0, 0x55fb4c
    a0 = 0;                                                     // 0x0055fb04: move $a0, $zero
    at = 0x64 << 16;                                            // 0x0055fb08: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x0055fb0c: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x55fb30;                           // 0x0055fb10: bnez $v0, 0x55fb30
    v0 = -1;                                                    // 0x0055fb14: addiu $v0, $zero, -1
    func_005584a0();  // 5584a0                                 // 0x0055fb18: jal 0x5584a0
    a0 = sp + 0x1f;                                             // 0x0055fb1c: addiu $a0, $sp, 0x1f
    v0 = *(uint8_t*)((sp) + 0x1f);                              // 0x0055fb20: lbu $v0, 0x1f($sp)
    at = 0x67 << 16;                                            // 0x0055fb24: lui $at, 0x67
    goto label_0x55fb48;                                        // 0x0055fb28: b 0x55fb48
    g_0066a804 = v0;  // Global at 0x0066a804                   // 0x0055fb2c: sb $v0, -0x57fc($at)
label_0x55fb30:
    func_00558460();  // 558460                                 // 0x0055fb30: jal 0x558460
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x0055fb34: sb $v0, 0x18($sp)
    func_005601a0();  // 5601a0                                 // 0x0055fb38: jal 0x5601a0
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x0055fb3c: ld $a0, 0x18($sp)
    goto label_0x55fb58;                                        // 0x0055fb40: b 0x55fb58
    ra = *(int64_t*)(sp);                                       // 0x0055fb44: ld $ra, 0($sp)
label_0x55fb48:
    a0 = 0;                                                     // 0x0055fb48: move $a0, $zero
label_0x55fb4c:
    func_00560250();  // 560250                                 // 0x0055fb4c: jal 0x560250
    /* nop */                                                   // 0x0055fb50: nop 
label_0x55fb54:
    ra = *(int64_t*)(sp);                                       // 0x0055fb54: ld $ra, 0($sp)
label_0x55fb58:
    return;                                                     // 0x0055fb58: jr $ra
    sp = sp + 0x20;                                             // 0x0055fb5c: addiu $sp, $sp, 0x20
}