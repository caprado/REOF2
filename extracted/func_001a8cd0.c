void func_001a8cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001a8cd0: addiu $sp, $sp, -0x10
    if (a0 <= 0) goto label_0x1a8cec;                           // 0x001a8cd4: blez $a0, 0x1a8cec
    *(uint64_t*)(sp) = ra;                                      // 0x001a8cd8: sd $ra, 0($sp)
    a1 = *(int32_t*)(a1);                                       // 0x001a8cdc: lw $a1, 0($a1)
    a0 = 0x2a << 16;                                            // 0x001a8ce0: lui $a0, 0x2a
    func_0010ac68();  // 10ac68                                 // 0x001a8ce4: jal 0x10ac68
    a0 = 0x002a5110;  // a0 + 0x5110                            // 0x001a8ce8: addiu $a0, $a0, 0x5110
label_0x1a8cec:
    func_001a8aa0();  // 1a8aa0                                 // 0x001a8cec: jal 0x1a8aa0
    /* nop */                                                   // 0x001a8cf0: nop 
label_0x1a8cf4:
    func_001ba1d0();  // 1ba1d0                                 // 0x001a8cf4: jal 0x1ba1d0
    /* nop */                                                   // 0x001a8cf8: nop 
    func_001c8cd0();  // 1c8cd0                                 // 0x001a8cfc: jal 0x1c8cd0
    /* nop */                                                   // 0x001a8d00: nop 
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x001a8d04: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x001a8d08: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x1a8cf4;                           // 0x001a8d0c: bnez $v0, 0x1a8cf4
    /* nop */                                                   // 0x001a8d10: nop 
    v0 = g_0024adb4;  // Global at 0x0024adb4 (gp-0x633c)       // 0x001a8d14: lhu $v0, -0x633c($gp)
    v0 = v0 & 0x1f;                                             // 0x001a8d18: andi $v0, $v0, 0x1f
    if (v0 != 0) goto label_0x1a8cf4;                           // 0x001a8d1c: bnez $v0, 0x1a8cf4
    /* nop */                                                   // 0x001a8d20: nop 
    v1 = g_0024ae90;  // Global at 0x0024ae90 (gp-0x6260)       // 0x001a8d24: lw $v1, -0x6260($gp)
    v0 = g_0024ae74;  // Global at 0x0024ae74 (gp-0x627c)       // 0x001a8d28: lb $v0, -0x627c($gp)
    a0 = *(int32_t*)(v1);                                       // 0x001a8d2c: lw $a0, 0($v1)
    v0 = v0 ^ 1;                                                // 0x001a8d30: xori $v0, $v0, 1
    func_001c8d10();  // 1c8d10                                 // 0x001a8d34: jal 0x1c8d10
    a1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x001a8d38: sltiu $a1, $v0, 1
    goto label_0x1a8cf4;                                        // 0x001a8d3c: b 0x1a8cf4
}