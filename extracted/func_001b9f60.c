/** @category game/menu @status complete @author caprado */
void func_001b9f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x001b9f60: lui $at, 0x31
    a2 = 0x30 << 16;                                            // 0x001b9f64: lui $a2, 0x30
    v1 = g_003137cf;  // Global at 0x003137cf                   // 0x001b9f68: lbu $v1, 0x37cf($at)
    if (v1 == 0) goto label_0x1b9fac;                           // 0x001b9f6c: beqz $v1, 0x1b9fac
    a2 = 0x00307f90;  // a2 + 0x7f90                            // 0x001b9f70: addiu $a2, $a2, 0x7f90
    v1 = g_00307f90;  // Global at 0x00307f90                   // 0x001b9f74: lbu $v1, 0($a2)
    if (v1 == 0) goto label_0x1b9fac;                           // 0x001b9f78: beqz $v1, 0x1b9fac
    at = (a1 < 9) ? 1 : 0;                                      // 0x001b9f7c: slti $at, $a1, 9
    if (at == 0) goto label_0x1b9fac;                           // 0x001b9f80: beqz $at, 0x1b9fac
    v1 = 0x22 << 16;                                            // 0x001b9f84: lui $v1, 0x22
    a0 = a1 << 2;                                               // 0x001b9f88: sll $a0, $a1, 2
    v1 = 0x0021caf0;  // v1 + -0x3510                           // 0x001b9f8c: addiu $v1, $v1, -0x3510
    a0 = v1 + a0;                                               // 0x001b9f90: addu $a0, $v1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x001b9f94: lw $a0, 0($a0)
    v1 = 1;                                                     // 0x001b9f98: addiu $v1, $zero, 1
    g_00307fa0 = a0;  // Global at 0x00307fa0                   // 0x001b9f9c: sw $a0, 0x10($a2)
    g_00307f9e = 0;  // Global at 0x00307f9e                    // 0x001b9fa0: sh $zero, 0xe($a2)
    g_00307f9c = v1;  // Global at 0x00307f9c                   // 0x001b9fa4: sh $v1, 0xc($a2)
    g_00307f91 = v1;  // Global at 0x00307f91                   // 0x001b9fa8: sb $v1, 1($a2)
label_0x1b9fac:
    return;                                                     // 0x001b9fac: jr $ra
}