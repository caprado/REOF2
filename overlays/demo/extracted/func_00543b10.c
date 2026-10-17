/** @category game/ui @status complete @author caprado */
void func_00543b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00543b10: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x00543b14: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00543b18: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x64);                              // 0x00543b1c: lw $v1, 0x64($a0)
    if (v1 == v0) goto label_0x543b68;                          // 0x00543b20: beq $v1, $v0, 0x543b68
    /* nop */                                                   // 0x00543b24: nop 
    if (v1 == 0) goto label_0x543b38;                           // 0x00543b28: beqz $v1, 0x543b38
    /* nop */                                                   // 0x00543b2c: nop 
    goto label_0x543b94;                                        // 0x00543b30: b 0x543b94
    /* nop */                                                   // 0x00543b34: nop 
label_0x543b38:
    v0 = *(int32_t*)((a0) + 0x68);                              // 0x00543b38: lw $v0, 0x68($a0)
    at = 0x31 << 16;                                            // 0x00543b3c: lui $at, 0x31
    func_001d9260();  // 1d9260                                 // 0x00543b40: jal 0x1d9260
    g_0030809a = v0;  // Global at 0x0030809a                   // 0x00543b44: sb $v0, -0x7f66($at)
    func_001af240();  // 1af240                                 // 0x00543b48: jal 0x1af240
    /* nop */                                                   // 0x00543b4c: nop 
    at = 0x31 << 16;                                            // 0x00543b50: lui $at, 0x31
    g_0024ada8 = 0;  // Global at 0x0024ada8 (gp-0x6348)        // 0x00543b54: sh $zero, -0x6348($gp)
    func_001b7970();  // 1b7970                                 // 0x00543b58: jal 0x1b7970
    g_003137d2 = 0;  // Global at 0x003137d2                    // 0x00543b5c: sb $zero, 0x37d2($at)
    goto label_0x543ba0;                                        // 0x00543b60: b 0x543ba0
    ra = *(int64_t*)(sp);                                       // 0x00543b64: ld $ra, 0($sp)
label_0x543b68:
    func_001d9260();  // 1d9260                                 // 0x00543b68: jal 0x1d9260
    /* nop */                                                   // 0x00543b6c: nop 
    func_001af240();  // 1af240                                 // 0x00543b70: jal 0x1af240
    /* nop */                                                   // 0x00543b74: nop 
    v0 = 1;                                                     // 0x00543b78: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00543b7c: lui $at, 0x31
    g_003137d2 = v0;  // Global at 0x003137d2                   // 0x00543b80: sb $v0, 0x37d2($at)
    func_001b79d0();  // 1b79d0                                 // 0x00543b84: jal 0x1b79d0
    g_0024ada8 = 0;  // Global at 0x0024ada8 (gp-0x6348)        // 0x00543b88: sh $zero, -0x6348($gp)
    goto label_0x543b9c;                                        // 0x00543b8c: b 0x543b9c
    /* nop */                                                   // 0x00543b90: nop 
label_0x543b94:
    func_005433d0();  // 5433d0                                 // 0x00543b94: jal 0x5433d0
    /* nop */                                                   // 0x00543b98: nop 
label_0x543b9c:
    ra = *(int64_t*)(sp);                                       // 0x00543b9c: ld $ra, 0($sp)
label_0x543ba0:
    return;                                                     // 0x00543ba0: jr $ra
    sp = sp + 0x10;                                             // 0x00543ba4: addiu $sp, $sp, 0x10
}