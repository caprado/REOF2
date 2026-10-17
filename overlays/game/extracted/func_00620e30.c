void func_00620e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00620e30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00620e34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00620e38: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00620e3c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x620e60;                           // 0x00620e40: bnez $v0, 0x620e60
    s0 = a0;                                                    // 0x00620e44: move $s0, $a0
    func_006235c0();  // 6235c0                                 // 0x00620e48: jal 0x6235c0
    /* nop */                                                   // 0x00620e4c: nop 
    if (v0 == 0) goto label_0x620e64;                           // 0x00620e50: beqz $v0, 0x620e64
    a0 = s0;                                                    // 0x00620e54: move $a0, $s0
    goto label_0x620f58;                                        // 0x00620e58: b 0x620f58
    v0 = 1;                                                     // 0x00620e5c: addiu $v0, $zero, 1
label_0x620e60:
    a0 = s0;                                                    // 0x00620e60: move $a0, $s0
label_0x620e64:
    func_006243d0();  // 6243d0                                 // 0x00620e64: jal 0x6243d0
    /* nop */                                                   // 0x00620e68: nop 
    if (v0 == 0) goto label_0x620e7c;                           // 0x00620e6c: beqz $v0, 0x620e7c
    /* nop */                                                   // 0x00620e70: nop 
    goto label_0x620f58;                                        // 0x00620e74: b 0x620f58
    v0 = 1;                                                     // 0x00620e78: addiu $v0, $zero, 1
label_0x620e7c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620e7c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620ea0;                           // 0x00620e80: bnez $v0, 0x620ea0
    a0 = s0;                                                    // 0x00620e84: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00620e88: jal 0x623720
    /* nop */                                                   // 0x00620e8c: nop 
    if (v0 == 0) goto label_0x620ea0;                           // 0x00620e90: beqz $v0, 0x620ea0
    /* nop */                                                   // 0x00620e94: nop 
    goto label_0x620f58;                                        // 0x00620e98: b 0x620f58
    v0 = 1;                                                     // 0x00620e9c: addiu $v0, $zero, 1
label_0x620ea0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620ea0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620ec4;                           // 0x00620ea4: bnez $v0, 0x620ec4
    a0 = s0;                                                    // 0x00620ea8: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00620eac: jal 0x623e60
    /* nop */                                                   // 0x00620eb0: nop 
    if (v0 == 0) goto label_0x620ec4;                           // 0x00620eb4: beqz $v0, 0x620ec4
    /* nop */                                                   // 0x00620eb8: nop 
    goto label_0x620f58;                                        // 0x00620ebc: b 0x620f58
    v0 = 1;                                                     // 0x00620ec0: addiu $v0, $zero, 1
label_0x620ec4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620ec4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620ee8;                           // 0x00620ec8: bnez $v0, 0x620ee8
    a0 = s0;                                                    // 0x00620ecc: move $a0, $s0
    func_00623380();  // 623380                                 // 0x00620ed0: jal 0x623380
    /* nop */                                                   // 0x00620ed4: nop 
    if (v0 == 0) goto label_0x620ee8;                           // 0x00620ed8: beqz $v0, 0x620ee8
    /* nop */                                                   // 0x00620edc: nop 
    goto label_0x620f58;                                        // 0x00620ee0: b 0x620f58
    v0 = 1;                                                     // 0x00620ee4: addiu $v0, $zero, 1
label_0x620ee8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620ee8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620f0c;                           // 0x00620eec: bnez $v0, 0x620f0c
    a0 = s0;                                                    // 0x00620ef0: move $a0, $s0
    func_00623470();  // 623470                                 // 0x00620ef4: jal 0x623470
    /* nop */                                                   // 0x00620ef8: nop 
    if (v0 == 0) goto label_0x620f0c;                           // 0x00620efc: beqz $v0, 0x620f0c
    /* nop */                                                   // 0x00620f00: nop 
    goto label_0x620f58;                                        // 0x00620f04: b 0x620f58
    v0 = 1;                                                     // 0x00620f08: addiu $v0, $zero, 1
label_0x620f0c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620f0c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620f30;                           // 0x00620f10: bnez $v0, 0x620f30
    a0 = s0;                                                    // 0x00620f14: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00620f18: jal 0x622be0
    a1 = 0;                                                     // 0x00620f1c: move $a1, $zero
    if (v0 == 0) goto label_0x620f30;                           // 0x00620f20: beqz $v0, 0x620f30
    /* nop */                                                   // 0x00620f24: nop 
    goto label_0x620f58;                                        // 0x00620f28: b 0x620f58
    v0 = 1;                                                     // 0x00620f2c: addiu $v0, $zero, 1
label_0x620f30:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620f30: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620f58;                           // 0x00620f34: bnez $v0, 0x620f58
    v0 = 0;                                                     // 0x00620f38: move $v0, $zero
    func_00625090();  // 625090                                 // 0x00620f3c: jal 0x625090
    a0 = s0;                                                    // 0x00620f40: move $a0, $s0
    if (v0 == 0) goto label_0x620f54;                           // 0x00620f44: beqz $v0, 0x620f54
    /* nop */                                                   // 0x00620f48: nop 
    goto label_0x620f58;                                        // 0x00620f4c: b 0x620f58
    v0 = 1;                                                     // 0x00620f50: addiu $v0, $zero, 1
label_0x620f54:
    v0 = 0;                                                     // 0x00620f54: move $v0, $zero
label_0x620f58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00620f58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00620f5c: lq $s0, 0($sp)
    return;                                                     // 0x00620f60: jr $ra
    sp = sp + 0x20;                                             // 0x00620f64: addiu $sp, $sp, 0x20
}