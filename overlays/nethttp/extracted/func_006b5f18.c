void func_006b5f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b5f18: addiu $sp, $sp, -0x10
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006b5f1c: slti $v0, $a1, 3
    if (v0 == 0) goto label_0x6b5f30;                           // 0x006b5f20: beqz $v0, 0x6b5f30
    *(uint64_t*)(sp) = ra;                                      // 0x006b5f24: sd $ra, 0($sp)
    goto label_0x6b5f60;                                        // 0x006b5f28: b 0x6b5f60
    v0 = -1;                                                    // 0x006b5f2c: addiu $v0, $zero, -1
label_0x6b5f30:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x006b5f30: lb $v1, 3($a0)
    v0 = 0x20;                                                  // 0x006b5f34: addiu $v0, $zero, 0x20
    if (v1 != v0) goto label_0x6b5f50;                          // 0x006b5f38: bne $v1, $v0, 0x6b5f50
    /* nop */                                                   // 0x006b5f3c: nop 
    func_006b5ce8();  // 6b5ce8                                 // 0x006b5f40: jal 0x6b5ce8
    /* nop */                                                   // 0x006b5f44: nop 
    goto label_0x6b5f58;                                        // 0x006b5f48: b 0x6b5f58
    v0 = v0;                                                    // 0x006b5f4c: move $v0, $v0
label_0x6b5f50:
    func_006b5a70();  // 6b5a70                                 // 0x006b5f50: jal 0x6b5a70
    /* nop */                                                   // 0x006b5f54: nop 
label_0x6b5f58:
    v0 = (int64_t)v0 << 0x20;                                   // 0x006b5f58: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006b5f5c: dsra32 $v0, $v0, 0
label_0x6b5f60:
    ra = *(int64_t*)(sp);                                       // 0x006b5f60: ld $ra, 0($sp)
    return;                                                     // 0x006b5f64: jr $ra
    sp = sp + 0x10;                                             // 0x006b5f68: addiu $sp, $sp, 0x10
}