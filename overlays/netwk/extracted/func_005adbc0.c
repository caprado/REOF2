void func_005adbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005adbc0: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x005adbc4: addiu $v1, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005adbc8: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0xe);                                // 0x005adbcc: lb $a1, 0xe($a0)
    if (a1 == v1) goto label_0x5adc44;                          // 0x005adbd0: beq $a1, $v1, 0x5adc44
    v1 = 3;                                                     // 0x005adbd4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5adc34;                          // 0x005adbd8: beq $a1, $v1, 0x5adc34
    /* nop */                                                   // 0x005adbdc: nop 
    v1 = 2;                                                     // 0x005adbe0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5adc24;                          // 0x005adbe4: beq $a1, $v1, 0x5adc24
    v1 = 1;                                                     // 0x005adbe8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5adc14;                          // 0x005adbec: beq $a1, $v1, 0x5adc14
    /* nop */                                                   // 0x005adbf0: nop 
    if (a1 == 0) goto label_0x5adc04;                           // 0x005adbf4: beqz $a1, 0x5adc04
    /* nop */                                                   // 0x005adbf8: nop 
    goto label_0x5adc50;                                        // 0x005adbfc: b 0x5adc50
    ra = *(int64_t*)(sp);                                       // 0x005adc00: ld $ra, 0($sp)
label_0x5adc04:
    func_005adc60();  // 5adc60                                 // 0x005adc04: jal 0x5adc60
    /* nop */                                                   // 0x005adc08: nop 
    goto label_0x5adc4c;                                        // 0x005adc0c: b 0x5adc4c
    /* nop */                                                   // 0x005adc10: nop 
label_0x5adc14:
    func_005add00();  // 5add00                                 // 0x005adc14: jal 0x5add00
    /* nop */                                                   // 0x005adc18: nop 
    goto label_0x5adc4c;                                        // 0x005adc1c: b 0x5adc4c
    /* nop */                                                   // 0x005adc20: nop 
label_0x5adc24:
    func_005addc0();  // 5addc0                                 // 0x005adc24: jal 0x5addc0
    /* nop */                                                   // 0x005adc28: nop 
    goto label_0x5adc4c;                                        // 0x005adc2c: b 0x5adc4c
    /* nop */                                                   // 0x005adc30: nop 
label_0x5adc34:
    func_005ae350();  // 5ae350                                 // 0x005adc34: jal 0x5ae350
    /* nop */                                                   // 0x005adc38: nop 
    goto label_0x5adc4c;                                        // 0x005adc3c: b 0x5adc4c
    /* nop */                                                   // 0x005adc40: nop 
label_0x5adc44:
    func_005aed30();  // 5aed30                                 // 0x005adc44: jal 0x5aed30
    /* nop */                                                   // 0x005adc48: nop 
label_0x5adc4c:
    ra = *(int64_t*)(sp);                                       // 0x005adc4c: ld $ra, 0($sp)
label_0x5adc50:
    return;                                                     // 0x005adc50: jr $ra
    sp = sp + 0x10;                                             // 0x005adc54: addiu $sp, $sp, 0x10
}