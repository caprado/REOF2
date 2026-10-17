void func_00582ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00582ea0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00582ea4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00582ea8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00582eac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582eb0: sq $s0, 0($sp)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582eb4: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x00582eb8: addu $at, $a2, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00582ebc: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00582ec0: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00582ec4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582ec8: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00582ecc: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582ed0: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x00582ed4: addu $v0, $a2, $v0
    a1 = *(int32_t*)((v0) + 0x24e0);                            // 0x00582ed8: lw $a1, 0x24e0($v0)
    if (a1 != 0) goto label_0x582eec;                           // 0x00582edc: bnez $a1, 0x582eec
    a0 = v0 + 0x24e0;                                           // 0x00582ee0: addiu $a0, $v0, 0x24e0
    goto label_0x583040;                                        // 0x00582ee4: b 0x583040
    v0 = -1;                                                    // 0x00582ee8: addiu $v0, $zero, -1
label_0x582eec:
    v0 = 1;                                                     // 0x00582eec: addiu $v0, $zero, 1
    func_00587270();  // 587270                                 // 0x00582ef0: jal 0x587270
    *(uint8_t*)((a2) + 0x18d) = v0;                             // 0x00582ef4: sb $v0, 0x18d($a2)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582ef8: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x00582efc: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x582f10;                           // 0x00582f00: bnez $v0, 0x582f10
    a0 = v1 + 0xf1c;                                            // 0x00582f04: addiu $a0, $v1, 0xf1c
    func_00586c90();  // 586c90                                 // 0x00582f08: jal 0x586c90
    /* nop */                                                   // 0x00582f0c: nop 
label_0x582f10:
    func_00587b70();  // 587b70                                 // 0x00582f10: jal 0x587b70
    /* nop */                                                   // 0x00582f14: nop 
    if (v0 >= 0) goto label_0x582f28;                           // 0x00582f18: bgez $v0, 0x582f28
    /* nop */                                                   // 0x00582f1c: nop 
    goto label_0x583040;                                        // 0x00582f20: b 0x583040
    v0 = -1;                                                    // 0x00582f24: addiu $v0, $zero, -1
label_0x582f28:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582f28: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00582f2c: lui $at, 1
    at = a0 + at;                                               // 0x00582f30: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00582f34: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00582f38: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00582f3c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582f40: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00582f44: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582f48: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00582f4c: addu $v0, $a0, $v0
    s1 = *(int32_t*)((v0) + 0x24e0);                            // 0x00582f50: lw $s1, 0x24e0($v0)
    if (s1 != 0) goto label_0x582f64;                           // 0x00582f54: bnez $s1, 0x582f64
    s0 = v0 + 0x24e0;                                           // 0x00582f58: addiu $s0, $v0, 0x24e0
    goto label_0x583040;                                        // 0x00582f5c: b 0x583040
    v0 = -1;                                                    // 0x00582f60: addiu $v0, $zero, -1
label_0x582f64:
    a0 = s0;                                                    // 0x00582f64: move $a0, $s0
    a1 = s1;                                                    // 0x00582f68: move $a1, $s1
    func_00587330();  // 587330                                 // 0x00582f6c: jal 0x587330
    *(uint16_t*)((s0) + 0x24) = 0;                              // 0x00582f70: sh $zero, 0x24($s0)
    a0 = s0;                                                    // 0x00582f74: move $a0, $s0
    func_00587490();  // 587490                                 // 0x00582f78: jal 0x587490
    a1 = s1;                                                    // 0x00582f7c: move $a1, $s1
    a1 = s1;                                                    // 0x00582f80: move $a1, $s1
    func_005874d0();  // 5874d0                                 // 0x00582f84: jal 0x5874d0
    a0 = s0;                                                    // 0x00582f88: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x48);                              // 0x00582f8c: lbu $v0, 0x48($s0)
    if (v0 == 0) goto label_0x583034;                           // 0x00582f90: beqz $v0, 0x583034
    a0 = s0;                                                    // 0x00582f94: move $a0, $s0
    v1 = *(int32_t*)(s0);                                       // 0x00582f98: lw $v1, 0($s0)
    a2 = s0;                                                    // 0x00582f9c: move $a2, $s0
    v0 = *(uint16_t*)((s0) + 0x30);                             // 0x00582fa0: lhu $v0, 0x30($s0)
    v1 = *(uint16_t*)((v1) + 0x1e);                             // 0x00582fa4: lhu $v1, 0x1e($v1)
    v0 = v0 << 1;                                               // 0x00582fa8: sll $v0, $v0, 1
    v0 = v1 - v0;                                               // 0x00582fac: subu $v0, $v1, $v0
    goto label_0x58301c;                                        // 0x00582fb0: b 0x58301c
    *(uint16_t*)((s0) + 0x40) = v0;                             // 0x00582fb4: sh $v0, 0x40($s0)
label_0x582fb8:
    v1 = *(uint16_t*)((s0) + 0x30);                             // 0x00582fb8: lhu $v1, 0x30($s0)
    v0 = a3 << 1;                                               // 0x00582fbc: sll $v0, $a3, 1
    a0 = *(uint16_t*)((s0) + 0x32);                             // 0x00582fc0: lhu $a0, 0x32($s0)
    v0 = v0 + a3;                                               // 0x00582fc4: addu $v0, $v0, $a3
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582fc8: lw $a1, -0x5d74($gp)
    a2 = v0 << 3;                                               // 0x00582fcc: sll $a2, $v0, 3
    v0 = *(uint16_t*)((s0) + 0x40);                             // 0x00582fd0: lhu $v0, 0x40($s0)
    a2 = a2 - a3;                                               // 0x00582fd4: subu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x00582fd8: sll $a2, $a2, 2
    v1 = v1 << 1;                                               // 0x00582fdc: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x00582fe0: addu $v1, $a0, $v1
    v1 = v1 & 0xffff;                                           // 0x00582fe4: andi $v1, $v1, 0xffff
    a1 = a1 + a2;                                               // 0x00582fe8: addu $a1, $a1, $a2
    a2 = a1 + 0x24e0;                                           // 0x00582fec: addiu $a2, $a1, 0x24e0
    v0 = v0 + v1;                                               // 0x00582ff0: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x40) = v0;                             // 0x00582ff4: sh $v0, 0x40($s0)
    a0 = *(int32_t*)((a1) + 0x24e0);                            // 0x00582ff8: lw $a0, 0x24e0($a1)
    v1 = *(uint16_t*)((s0) + 0x30);                             // 0x00582ffc: lhu $v1, 0x30($s0)
    v0 = *(uint16_t*)((s0) + 0x40);                             // 0x00583000: lhu $v0, 0x40($s0)
    a0 = *(uint16_t*)((a0) + 0x1e);                             // 0x00583004: lhu $a0, 0x1e($a0)
    v1 = v1 << 1;                                               // 0x00583008: sll $v1, $v1, 1
    v1 = a0 - v1;                                               // 0x0058300c: subu $v1, $a0, $v1
    v1 = v1 & 0xffff;                                           // 0x00583010: andi $v1, $v1, 0xffff
    v0 = v0 + v1;                                               // 0x00583014: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x40) = v0;                             // 0x00583018: sh $v0, 0x40($s0)
label_0x58301c:
    v0 = *(uint16_t*)((a2) + 0x42);                             // 0x0058301c: lhu $v0, 0x42($a2)
    if (v0 != 0) goto label_0x582fb8;                           // 0x00583020: bnez $v0, 0x582fb8
    a3 = v0 & 0xffff;                                           // 0x00583024: andi $a3, $v0, 0xffff
    func_005868b0();  // 5868b0                                 // 0x00583028: jal 0x5868b0
    a0 = s0;                                                    // 0x0058302c: move $a0, $s0
    a0 = s0;                                                    // 0x00583030: move $a0, $s0
label_0x583034:
    func_005869e0();  // 5869e0                                 // 0x00583034: jal 0x5869e0
    /* nop */                                                   // 0x00583038: nop 
    v0 = 0;                                                     // 0x0058303c: move $v0, $zero
label_0x583040:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00583040: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00583044: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00583048: lq $s0, 0($sp)
    return;                                                     // 0x0058304c: jr $ra
    sp = sp + 0x30;                                             // 0x00583050: addiu $sp, $sp, 0x30
}