void func_005c4e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x36 << 16;                                            // 0x005c4e60: lui $at, 0x36
    v0 = g_00361910;  // Global at 0x00361910                   // 0x005c4e64: lw $v0, 0x1910($at)
    if (v0 != 0) goto label_0x5c4e78;                           // 0x005c4e68: bnez $v0, 0x5c4e78
    a0 = 0;                                                     // 0x005c4e6c: move $a0, $zero
    goto label_0x5c4eac;                                        // 0x005c4e70: b 0x5c4eac
    v0 = 0;                                                     // 0x005c4e74: move $v0, $zero
label_0x5c4e78:
    goto label_0x5c4ea0;                                        // 0x005c4e78: b 0x5c4ea0
    v1 = (a0 < 8) ? 1 : 0;                                      // 0x005c4e7c: slti $v1, $a0, 8
label_0x5c4e80:
    v1 = *(int8_t*)(v0);                                        // 0x005c4e80: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x5c4e94;                           // 0x005c4e84: bnez $v1, 0x5c4e94
    /* nop */                                                   // 0x005c4e88: nop 
    goto label_0x5c4eac;                                        // 0x005c4e8c: b 0x5c4eac
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x005c4e90: sb $a0, 3($v0)
label_0x5c4e94:
    a0 = a0 + 1;                                                // 0x005c4e94: addiu $a0, $a0, 1
    v0 = v0 + 0x1100;                                           // 0x005c4e98: addiu $v0, $v0, 0x1100
    v1 = (a0 < 8) ? 1 : 0;                                      // 0x005c4e9c: slti $v1, $a0, 8
label_0x5c4ea0:
    if (v1 != 0) goto label_0x5c4e80;                           // 0x005c4ea0: bnez $v1, 0x5c4e80
    /* nop */                                                   // 0x005c4ea4: nop 
    v0 = 0;                                                     // 0x005c4ea8: move $v0, $zero
label_0x5c4eac:
    return;                                                     // 0x005c4eac: jr $ra
}