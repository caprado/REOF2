void func_00712d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712d10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00712d14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00712d18: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x00712d1c: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00712d20: sltiu $at, $v0, 8
    if (at == 0) goto label_0x712dc0;                           // 0x00712d24: beqz $at, 0x712dc0
    s0 = a0;                                                    // 0x00712d28: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x00712d2c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00712d30: sll $v0, $v0, 2
    v1 = 0x00755850;  // v1 + 0x5850                            // 0x00712d34: addiu $v1, $v1, 0x5850
    v0 = v0 + v1;                                               // 0x00712d38: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00712d3c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00712d40: jr $v0
    /* nop */                                                   // 0x00712d44: nop 
    func_00712e00();  // 712e00                                 // 0x00712d48: jal 0x712e00
    /* nop */                                                   // 0x00712d4c: nop 
    goto label_0x712dc4;                                        // 0x00712d50: b 0x712dc4
    a0 = s0;                                                    // 0x00712d54: move $a0, $s0
    func_00712eb0();  // 712eb0                                 // 0x00712d58: jal 0x712eb0
    /* nop */                                                   // 0x00712d5c: nop 
    goto label_0x712dc0;                                        // 0x00712d60: b 0x712dc0
    /* nop */                                                   // 0x00712d64: nop 
    func_00712ff0();  // 712ff0                                 // 0x00712d68: jal 0x712ff0
    /* nop */                                                   // 0x00712d6c: nop 
    goto label_0x712dc0;                                        // 0x00712d70: b 0x712dc0
    /* nop */                                                   // 0x00712d74: nop 
    func_00712fc0();  // 712fc0                                 // 0x00712d78: jal 0x712fc0
    /* nop */                                                   // 0x00712d7c: nop 
    goto label_0x712dc0;                                        // 0x00712d80: b 0x712dc0
    /* nop */                                                   // 0x00712d84: nop 
    func_00712fa0();  // 712fa0                                 // 0x00712d88: jal 0x712fa0
    /* nop */                                                   // 0x00712d8c: nop 
    goto label_0x712dc0;                                        // 0x00712d90: b 0x712dc0
    /* nop */                                                   // 0x00712d94: nop 
    func_00712fb0();  // 712fb0                                 // 0x00712d98: jal 0x712fb0
    /* nop */                                                   // 0x00712d9c: nop 
    goto label_0x712dc0;                                        // 0x00712da0: b 0x712dc0
    /* nop */                                                   // 0x00712da4: nop 
    func_00712fd0();  // 712fd0                                 // 0x00712da8: jal 0x712fd0
    /* nop */                                                   // 0x00712dac: nop 
    goto label_0x712dc0;                                        // 0x00712db0: b 0x712dc0
    /* nop */                                                   // 0x00712db4: nop 
    func_00712fe0();  // 712fe0                                 // 0x00712db8: jal 0x712fe0
    /* nop */                                                   // 0x00712dbc: nop 
label_0x712dc0:
    a0 = s0;                                                    // 0x00712dc0: move $a0, $s0
label_0x712dc4:
    func_00640760();  // 640760                                 // 0x00712dc4: jal 0x640760
    /* nop */                                                   // 0x00712dc8: nop 
    func_00601010();  // 601010                                 // 0x00712dcc: jal 0x601010
    a0 = s0;                                                    // 0x00712dd0: move $a0, $s0
    func_00594500();  // 594500                                 // 0x00712dd4: jal 0x594500
    a0 = s0;                                                    // 0x00712dd8: move $a0, $s0
    func_00601040();  // 601040                                 // 0x00712ddc: jal 0x601040
    a0 = s0;                                                    // 0x00712de0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00712de4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00712de8: lq $s0, 0($sp)
    return;                                                     // 0x00712dec: jr $ra
    sp = sp + 0x20;                                             // 0x00712df0: addiu $sp, $sp, 0x20
}