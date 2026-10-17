void func_0054ed50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0054ed50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0054ed54: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054ed58: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054ed5c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0054ed60: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054ed64: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0054ed68: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054ed6c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054ed70: sq $s0, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x0054ed74: lw $v0, 0($a0)
    s2 = *(int32_t*)(a1);                                       // 0x0054ed78: lw $s2, 0($a1)
    v0 = s2 + v0;                                               // 0x0054ed7c: addu $v0, $s2, $v0
    *(uint32_t*)(a1) = v0;                                      // 0x0054ed80: sw $v0, 0($a1)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x0054ed84: lw $a0, 4($a1)
    v0 = *(int32_t*)((a1) + 0x10);                              // 0x0054ed88: lw $v0, 0x10($a1)
    v1 = a0 << 1;                                               // 0x0054ed8c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0054ed90: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x0054ed94: sll $v1, $v1, 3
    if (a0 == 0) goto label_0x54edbc;                           // 0x0054ed98: beqz $a0, 0x54edbc
    s0 = v0 + v1;                                               // 0x0054ed9c: addu $s0, $v0, $v1
    v1 = *(uint16_t*)((s0) + -0x16);                            // 0x0054eda0: lhu $v1, -0x16($s0)
    v0 = 0 | 0xffff;                                            // 0x0054eda4: ori $v0, $zero, 0xffff
    if (v1 != v0) goto label_0x54edc0;                          // 0x0054eda8: bne $v1, $v0, 0x54edc0
    s1 = 0;                                                     // 0x0054edac: move $s1, $zero
    v0 = a0 + -1;                                               // 0x0054edb0: addiu $v0, $a0, -1
    s0 = s0 + -0x18;                                            // 0x0054edb4: addiu $s0, $s0, -0x18
    *(uint32_t*)((s3) + 4) = v0;                                // 0x0054edb8: sw $v0, 4($s3)
label_0x54edbc:
    s1 = 0;                                                     // 0x0054edbc: move $s1, $zero
label_0x54edc0:
    goto label_0x54ee0c;                                        // 0x0054edc0: b 0x54ee0c
    a0 = *(int32_t*)((s4) + 4);                                 // 0x0054edc4: lw $a0, 4($s4)
label_0x54edc8:
    v0 = *(int32_t*)((s4) + 0x10);                              // 0x0054edc8: lw $v0, 0x10($s4)
    v1 = s1 << 1;                                               // 0x0054edcc: sll $v1, $s1, 1
    v1 = v1 + s1;                                               // 0x0054edd0: addu $v1, $v1, $s1
    a0 = s0;                                                    // 0x0054edd4: move $a0, $s0
    v1 = v1 << 3;                                               // 0x0054edd8: sll $v1, $v1, 3
    a2 = 0x18;                                                  // 0x0054eddc: addiu $a2, $zero, 0x18
    func_0018da10();  // 18da10                                 // 0x0054ede0: jal 0x18da10
    a1 = v0 + v1;                                               // 0x0054ede4: addu $a1, $v0, $v1
    v1 = *(uint16_t*)((s0) + 2);                                // 0x0054ede8: lhu $v1, 2($s0)
    v0 = 0 | 0xffff;                                            // 0x0054edec: ori $v0, $zero, 0xffff
    if (v1 == v0) goto label_0x54ee00;                          // 0x0054edf0: beq $v1, $v0, 0x54ee00
    v0 = s2 & 0xffff;                                           // 0x0054edf4: andi $v0, $s2, 0xffff
    v0 = v1 + v0;                                               // 0x0054edf8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 2) = v0;                                // 0x0054edfc: sh $v0, 2($s0)
label_0x54ee00:
    s1 = s1 + 1;                                                // 0x0054ee00: addiu $s1, $s1, 1
    s0 = s0 + 0x18;                                             // 0x0054ee04: addiu $s0, $s0, 0x18
    a0 = *(int32_t*)((s4) + 4);                                 // 0x0054ee08: lw $a0, 4($s4)
label_0x54ee0c:
    v0 = (s1 < a0) ? 1 : 0;                                     // 0x0054ee0c: slt $v0, $s1, $a0
    if (v0 != 0) goto label_0x54edc8;                           // 0x0054ee10: bnez $v0, 0x54edc8
    /* nop */                                                   // 0x0054ee14: nop 
    v1 = *(int32_t*)((s3) + 4);                                 // 0x0054ee18: lw $v1, 4($s3)
    v0 = 0;                                                     // 0x0054ee1c: move $v0, $zero
    v1 = v1 + a0;                                               // 0x0054ee20: addu $v1, $v1, $a0
    *(uint32_t*)((s3) + 4) = v1;                                // 0x0054ee24: sw $v1, 4($s3)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0054ee28: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054ee2c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054ee30: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054ee34: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054ee38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ee3c: lq $s0, 0($sp)
    return;                                                     // 0x0054ee40: jr $ra
    sp = sp + 0x60;                                             // 0x0054ee44: addiu $sp, $sp, 0x60
}