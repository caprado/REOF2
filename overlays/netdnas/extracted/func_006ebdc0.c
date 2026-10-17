void func_006ebdc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ebdc0: addiu $sp, $sp, -0x40
    v1 = a1 + -1;                                               // 0x006ebdc4: addiu $v1, $a1, -1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ebdc8: sd $s2, 0x20($sp)
    v0 = ((unsigned)v1 < (unsigned)0x10) ? 1 : 0;               // 0x006ebdcc: sltiu $v0, $v1, 0x10
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ebdd0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006ebdd4: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ebdd8: sd $ra, 0x30($sp)
    s1 = a3;                                                    // 0x006ebddc: move $s1, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006ebde0: sd $s0, 0($sp)
    if (v0 == 0) goto label_0x6ebec0;                           // 0x006ebde4: beqz $v0, 0x6ebec0
    s0 = *(int32_t*)((s2) + 0xa0);                              // 0x006ebde8: lw $s0, 0xa0($s2)
    v0 = 0x75 << 16;                                            // 0x006ebdec: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006ebdf0: sll $v1, $v1, 2
    v0 = 0x0074e010;  // v0 + -0x1ff0                           // 0x006ebdf4: addiu $v0, $v0, -0x1ff0
    v1 = v1 + v0;                                               // 0x006ebdf8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ebdfc: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ebe00: jr $a0
    /* nop */                                                   // 0x006ebe04: nop 
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006ebe08: lw $v0, 0x24($s0)
    if (v0 != 0) goto label_0x6ebfc8;                           // 0x006ebe0c: bnez $v0, 0x6ebfc8
    v0 = 0;                                                     // 0x006ebe10: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006ebe14: lw $a0, 0x44($s0)
    if (a0 == 0) goto label_0x6ebfc8;                           // 0x006ebe18: beqz $a0, 0x6ebfc8
    v0 = 1;                                                     // 0x006ebe1c: addiu $v0, $zero, 1
    func_006f89e8();  // 6f89e8                                 // 0x006ebe20: jal 0x6f89e8
    /* nop */                                                   // 0x006ebe24: nop 
    v0 = (v0 < 0x41) ? 1 : 0;                                   // 0x006ebe28: slti $v0, $v0, 0x41
    if (v0 == 0) goto label_0x6ebfc4;                           // 0x006ebe2c: beqz $v0, 0x6ebfc4
    v0 = 0;                                                     // 0x006ebe30: move $v0, $zero
    goto label_0x6ebfcc;                                        // 0x006ebe34: b 0x6ebfcc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ebe38: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x006ebe3c: lw $v0, 0x28($s0)
    if (v0 != 0) goto label_0x6ebfc8;                           // 0x006ebe40: bnez $v0, 0x6ebfc8
    v0 = 0;                                                     // 0x006ebe44: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006ebe48: lw $a0, 0x44($s0)
    if (a0 == 0) goto label_0x6ebfc8;                           // 0x006ebe4c: beqz $a0, 0x6ebfc8
    v0 = 1;                                                     // 0x006ebe50: addiu $v0, $zero, 1
    func_006f89e8();  // 6f89e8                                 // 0x006ebe54: jal 0x6f89e8
    /* nop */                                                   // 0x006ebe58: nop 
    v0 = (v0 < 0x81) ? 1 : 0;                                   // 0x006ebe5c: slti $v0, $v0, 0x81
    if (v0 == 0) goto label_0x6ebfc4;                           // 0x006ebe60: beqz $v0, 0x6ebfc4
    v0 = 0;                                                     // 0x006ebe64: move $v0, $zero
    goto label_0x6ebfcc;                                        // 0x006ebe68: b 0x6ebfcc
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ebe6c: ld $ra, 0x30($sp)
    if (s1 == 0) goto label_0x6ebf10;                           // 0x006ebe70: beqz $s1, 0x6ebf10
    a0 = 0x14;                                                  // 0x006ebe74: addiu $a0, $zero, 0x14
    func_006e5fc0();  // 6e5fc0                                 // 0x006ebe78: jal 0x6e5fc0
    a0 = s1;                                                    // 0x006ebe7c: move $a0, $s1
    v0 = v0 << 3;                                               // 0x006ebe80: sll $v0, $v0, 3
    v0 = (v0 < 0x201) ? 1 : 0;                                  // 0x006ebe84: slti $v0, $v0, 0x201
    if (v0 == 0) goto label_0x6ebec8;                           // 0x006ebe88: beqz $v0, 0x6ebec8
    a0 = s0 + 0x24;                                             // 0x006ebe8c: addiu $a0, $s0, 0x24
    func_006ebd48();  // 6ebd48                                 // 0x006ebe90: jal 0x6ebd48
    a1 = s1;                                                    // 0x006ebe94: move $a1, $s1
    if (v0 == 0) goto label_0x6ebfc8;                           // 0x006ebe98: beqz $v0, 0x6ebfc8
    v0 = 0;                                                     // 0x006ebe9c: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006ebea0: lw $v0, 0x20($s0)
    if (v0 != 0) goto label_0x6ebfc8;                           // 0x006ebea4: bnez $v0, 0x6ebfc8
    v0 = 1;                                                     // 0x006ebea8: addiu $v0, $zero, 1
    a0 = s0 + 0x20;                                             // 0x006ebeac: addiu $a0, $s0, 0x20
    func_006ebd48();  // 6ebd48                                 // 0x006ebeb0: jal 0x6ebd48
    a1 = s1;                                                    // 0x006ebeb4: move $a1, $s1
label_0x6ebeb8:
    if (v0 != 0) goto label_0x6ebfc8;                           // 0x006ebeb8: bnez $v0, 0x6ebfc8
    v0 = 1;                                                     // 0x006ebebc: addiu $v0, $zero, 1
label_0x6ebec0:
    goto label_0x6ebfc8;                                        // 0x006ebec0: b 0x6ebfc8
    v0 = 0;                                                     // 0x006ebec4: move $v0, $zero
label_0x6ebec8:
    a0 = s0 + 0x20;                                             // 0x006ebec8: addiu $a0, $s0, 0x20
    func_006ebd48();  // 6ebd48                                 // 0x006ebecc: jal 0x6ebd48
    a1 = s1;                                                    // 0x006ebed0: move $a1, $s1
    goto label_0x6ebf84;                                        // 0x006ebed4: b 0x6ebf84
    v1 = v0;                                                    // 0x006ebed8: move $v1, $v0
    if (s1 == 0) goto label_0x6ebf0c;                           // 0x006ebedc: beqz $s1, 0x6ebf0c
    a0 = s0 + 0x28;                                             // 0x006ebee0: addiu $a0, $s0, 0x28
    func_006ebd48();  // 6ebd48                                 // 0x006ebee4: jal 0x6ebd48
    a1 = s1;                                                    // 0x006ebee8: move $a1, $s1
    v1 = 1;                                                     // 0x006ebeec: addiu $v1, $zero, 1
    if (v0 == 0) v1 = 0;                                        // 0x006ebef0: movz $v1, $zero, $v0
    goto label_0x6ebfc8;                                        // 0x006ebef4: b 0x6ebfc8
    v0 = v1;                                                    // 0x006ebef8: move $v0, $v1
    goto label_0x6ebfc4;                                        // 0x006ebefc: b 0x6ebfc4
    *(uint32_t*)((s0) + 0x38) = s1;                             // 0x006ebf00: sw $s1, 0x38($s0)
    if (s1 != 0) goto label_0x6ebf2c;                           // 0x006ebf04: bnez $s1, 0x6ebf2c
    /* nop */                                                   // 0x006ebf08: nop 
label_0x6ebf0c:
    a0 = 0x14;                                                  // 0x006ebf0c: addiu $a0, $zero, 0x14
label_0x6ebf10:
    a1 = 0xd9;                                                  // 0x006ebf10: addiu $a1, $zero, 0xd9
    a2 = 0x23;                                                  // 0x006ebf14: addiu $a2, $zero, 0x23
    a3 = 0;                                                     // 0x006ebf18: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ebf1c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ebf20: move $t0, $zero
    goto label_0x6ebfc8;                                        // 0x006ebf24: b 0x6ebfc8
    v0 = 0;                                                     // 0x006ebf28: move $v0, $zero
label_0x6ebf2c:
    func_006d16b0();  // 6d16b0                                 // 0x006ebf2c: jal 0x6d16b0
    a0 = s1;                                                    // 0x006ebf30: move $a0, $s1
    v0 = v0 << 3;                                               // 0x006ebf34: sll $v0, $v0, 3
    v0 = (v0 < 0x201) ? 1 : 0;                                  // 0x006ebf38: slti $v0, $v0, 0x201
    if (v0 == 0) goto label_0x6ebf74;                           // 0x006ebf3c: beqz $v0, 0x6ebf74
    a0 = s0 + 0x30;                                             // 0x006ebf40: addiu $a0, $s0, 0x30
    func_006ebcc0();  // 6ebcc0                                 // 0x006ebf44: jal 0x6ebcc0
    a1 = s1;                                                    // 0x006ebf48: move $a1, $s1
    if (v0 == 0) goto label_0x6ebfc8;                           // 0x006ebf4c: beqz $v0, 0x6ebfc8
    v0 = 0;                                                     // 0x006ebf50: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x006ebf54: lw $v0, 0x2c($s0)
    if (v0 != 0) goto label_0x6ebfc8;                           // 0x006ebf58: bnez $v0, 0x6ebfc8
    v0 = 1;                                                     // 0x006ebf5c: addiu $v0, $zero, 1
    a0 = s0 + 0x2c;                                             // 0x006ebf60: addiu $a0, $s0, 0x2c
    func_006ebcc0();  // 6ebcc0                                 // 0x006ebf64: jal 0x6ebcc0
    a1 = s1;                                                    // 0x006ebf68: move $a1, $s1
    goto label_0x6ebeb8;                                        // 0x006ebf6c: b 0x6ebeb8
    /* nop */                                                   // 0x006ebf70: nop 
label_0x6ebf74:
    a0 = s0 + 0x2c;                                             // 0x006ebf74: addiu $a0, $s0, 0x2c
    func_006ebcc0();  // 6ebcc0                                 // 0x006ebf78: jal 0x6ebcc0
    a1 = s1;                                                    // 0x006ebf7c: move $a1, $s1
    v1 = v0;                                                    // 0x006ebf80: move $v1, $v0
label_0x6ebf84:
    if (v1 == 0) goto label_0x6ebfc8;                           // 0x006ebf84: beqz $v1, 0x6ebfc8
    v0 = 0;                                                     // 0x006ebf88: move $v0, $zero
    goto label_0x6ebfc8;                                        // 0x006ebf8c: b 0x6ebfc8
    v0 = 1;                                                     // 0x006ebf90: addiu $v0, $zero, 1
    goto label_0x6ebfc4;                                        // 0x006ebf94: b 0x6ebfc4
    *(uint32_t*)((s0) + 0x3c) = s1;                             // 0x006ebf98: sw $s1, 0x3c($s0)
    v0 = *(int32_t*)((s2) + 0x110);                             // 0x006ebf9c: lw $v0, 0x110($s2)
    if (v0 != 0) { a0 = *(int32_t*)((s2) + 0x110); goto label_0x6ebfbc; }  // 0x006ebfa0: bnezl $v0, 0x6ebfbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebfa4: lw $a0, 0x110($s2)
    func_006f8dc0();  // 6f8dc0                                 // 0x006ebfa8: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006ebfac: move $a0, $zero
    if (v0 == 0) goto label_0x6ebec0;                           // 0x006ebfb0: beqz $v0, 0x6ebec0
    *(uint32_t*)((s2) + 0x110) = v0;                            // 0x006ebfb4: sw $v0, 0x110($s2)
    a0 = *(int32_t*)((s2) + 0x110);                             // 0x006ebfb8: lw $a0, 0x110($s2)
label_0x6ebfbc:
    func_006f91e8();  // 6f91e8                                 // 0x006ebfbc: jal 0x6f91e8
    a1 = s1;                                                    // 0x006ebfc0: move $a1, $s1
label_0x6ebfc4:
    v0 = 1;                                                     // 0x006ebfc4: addiu $v0, $zero, 1
label_0x6ebfc8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ebfc8: ld $ra, 0x30($sp)
label_0x6ebfcc:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ebfcc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebfd0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ebfd4: ld $s0, 0($sp)
    return;                                                     // 0x006ebfd8: jr $ra
    sp = sp + 0x40;                                             // 0x006ebfdc: addiu $sp, $sp, 0x40
}