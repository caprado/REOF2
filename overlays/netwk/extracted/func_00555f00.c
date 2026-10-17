void func_00555f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00555f00: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00555f04: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00555f08: sd $ra, 0($sp)
    v1 = g_00638af8;  // Global at 0x00638af8                   // 0x00555f0c: lbu $v1, -0x7508($at)
    if (v1 == 0) goto label_0x555f98;                           // 0x00555f10: beqz $v1, 0x555f98
    at = 0x64 << 16;                                            // 0x00555f14: lui $at, 0x64
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00555f18: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x555f6c;                           // 0x00555f1c: bnez $v0, 0x555f6c
    /* nop */                                                   // 0x00555f20: nop 
    func_00557640();  // 557640                                 // 0x00555f24: jal 0x557640
    /* nop */                                                   // 0x00555f28: nop 
    a0 = 0x64 << 16;                                            // 0x00555f2c: lui $a0, 0x64
    func_00555d10();  // 555d10                                 // 0x00555f30: jal 0x555d10
    a0 = 0x0063955c;  // a0 + -0x6aa4                           // 0x00555f34: addiu $a0, $a0, -0x6aa4
    a0 = 0x64 << 16;                                            // 0x00555f38: lui $a0, 0x64
    func_00555d40();  // 555d40                                 // 0x00555f3c: jal 0x555d40
    a0 = 0x00639564;  // a0 + -0x6a9c                           // 0x00555f40: addiu $a0, $a0, -0x6a9c
    v0 = 2;                                                     // 0x00555f44: addiu $v0, $zero, 2
    *(uint8_t*)((sp) + 0x18) = 0;                               // 0x00555f48: sb $zero, 0x18($sp)
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x00555f4c: sb $v0, 0x19($sp)
    at = 0x64 << 16;                                            // 0x00555f50: lui $at, 0x64
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00555f54: ld $a0, 0x18($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x00555f58: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x00555f5c: jalr $v0
    a1 = sp + 0x18;                                             // 0x00555f60: addiu $a1, $sp, 0x18
    goto label_0x555f9c;                                        // 0x00555f64: b 0x555f9c
    ra = *(int64_t*)(sp);                                       // 0x00555f68: ld $ra, 0($sp)
label_0x555f6c:
    func_00558460();  // 558460                                 // 0x00555f6c: jal 0x558460
    /* nop */                                                   // 0x00555f70: nop 
    v1 = -1;                                                    // 0x00555f74: addiu $v1, $zero, -1
    v0 = 7;                                                     // 0x00555f78: addiu $v0, $zero, 7
    *(uint8_t*)((sp) + 0x18) = v1;                              // 0x00555f7c: sb $v1, 0x18($sp)
    at = 0x64 << 16;                                            // 0x00555f80: lui $at, 0x64
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x00555f84: sb $v0, 0x19($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x00555f88: ld $a0, 0x18($sp)
    v0 = g_00638adc;  // Global at 0x00638adc                   // 0x00555f8c: lw $v0, -0x7524($at)
    /* call function at address in v0 */                        // 0x00555f90: jalr $v0
    a1 = sp + 0x18;                                             // 0x00555f94: addiu $a1, $sp, 0x18
label_0x555f98:
    ra = *(int64_t*)(sp);                                       // 0x00555f98: ld $ra, 0($sp)
label_0x555f9c:
    return;                                                     // 0x00555f9c: jr $ra
    sp = sp + 0x20;                                             // 0x00555fa0: addiu $sp, $sp, 0x20
}