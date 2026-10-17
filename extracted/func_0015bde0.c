void func_0015bde0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0015bde0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0015bde4: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x0015bde8: move $s3, $zero
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0015bdec: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x0015bdf0: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0015bdf4: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x0015bdf8: move $s6, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0015bdfc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015be00: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015be04: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0015be08: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0015be0c: sd $ra, 0x38($sp)
    s1 = *(int32_t*)((a1) + 8);                                 // 0x0015be10: lw $s1, 8($a1)
    s0 = *(int32_t*)((a1) + 0xc);                               // 0x0015be14: lw $s0, 0xc($a1)
    a0 = *(int32_t*)((a1) + 0x24);                              // 0x0015be18: lw $a0, 0x24($a1)
    func_0015ba80();  // 15ba80                                 // 0x0015be1c: jal 0x15ba80
    s4 = *(int32_t*)((a1) + 0x10);                              // 0x0015be20: lw $s4, 0x10($a1)
    a2 = s1 + 0xf;                                              // 0x0015be24: addiu $a2, $s1, 0xf
    a0 = (s1 < 0) ? 1 : 0;                                      // 0x0015be28: slti $a0, $s1, 0
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x0015be2c: slti $v1, $s0, 0
    a1 = s0 + 0xf;                                              // 0x0015be30: addiu $a1, $s0, 0xf
    if (a0 != 0) s1 = a2;                                       // 0x0015be34: movn $s1, $a2, $a0
    if (v1 != 0) s0 = a1;                                       // 0x0015be38: movn $s0, $a1, $v1
    a0 = 2;                                                     // 0x0015be3c: addiu $a0, $zero, 2
    s1 = s1 >> 4;                                               // 0x0015be40: sra $s1, $s1, 4
    if (v0 != a0) goto label_0x15be58;                          // 0x0015be44: bne $v0, $a0, 0x15be58
    v1 = s0 >> 4;                                               // 0x0015be48: sra $v1, $s0, 4
    v0 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x0015be4c: mult $v0, $s1, $v1
    goto label_0x15be68;                                        // 0x0015be50: b 0x15be68
    v0 = v0 << 0xa;                                             // 0x0015be54: sll $v0, $v0, 0xa
label_0x15be58:
    v1 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x0015be58: mult $v1, $s1, $v1
    v0 = v1 << 1;                                               // 0x0015be5c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0015be60: addu $v0, $v0, $v1
    v0 = v0 << 7;                                               // 0x0015be64: sll $v0, $v0, 7
label_0x15be68:
    if (s4 <= 0) goto label_0x15bea0;                           // 0x0015be68: blez $s4, 0x15bea0
    s2 = v0 + 0x40;                                             // 0x0015be6c: addiu $s2, $v0, 0x40
    s0 = s4;                                                    // 0x0015be70: move $s0, $s4
    s4 = -1;                                                    // 0x0015be74: addiu $s4, $zero, -1
    s1 = s6;                                                    // 0x0015be78: move $s1, $s6
    /* nop */                                                   // 0x0015be7c: nop 
label_0x15be80:
    a0 = s5;                                                    // 0x0015be80: move $a0, $s5
    func_0015d260();  // 15d260                                 // 0x0015be84: jal 0x15d260
    a1 = s2;                                                    // 0x0015be88: move $a1, $s2
    s0 = s0 + -1;                                               // 0x0015be8c: addiu $s0, $s0, -1
    *(uint32_t*)(s1) = v0;                                      // 0x0015be90: sw $v0, 0($s1)
    s1 = s1 + 4;                                                // 0x0015be94: addiu $s1, $s1, 4
    if (s0 != 0) goto label_0x15be80;                           // 0x0015be98: bnez $s0, 0x15be80
    if (v0 == 0) s3 = s4;                                       // 0x0015be9c: movz $s3, $s4, $v0
label_0x15bea0:
    v0 = s3;                                                    // 0x0015bea0: move $v0, $s3
    s0 = *(int64_t*)(sp);                                       // 0x0015bea4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015bea8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015beac: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015beb0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0015beb4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0015beb8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0015bebc: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0015bec0: ld $ra, 0x38($sp)
    return;                                                     // 0x0015bec4: jr $ra
    sp = sp + 0x40;                                             // 0x0015bec8: addiu $sp, $sp, 0x40
}