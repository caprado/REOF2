void func_006c4f68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c4f68: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c4f6c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4f70: sd $s3, 0x30($sp)
    s4 = t1;                                                    // 0x006c4f74: move $s4, $t1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4f78: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006c4f7c: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4f80: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006c4f84: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c4f88: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c4f8c: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006c4f90: move $s0, $a2
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c4f94: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x6c4fbc;                           // 0x006c4f98: beqz $v1, 0x6c4fbc
    s1 = a3;                                                    // 0x006c4f9c: move $s1, $a3
    v0 = 1;                                                     // 0x006c4fa0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c4fc8;                          // 0x006c4fa4: bne $v1, $v0, 0x6c4fc8
    /* nop */                                                   // 0x006c4fa8: nop 
    v0 = *(int32_t*)(s0);                                       // 0x006c4fac: lw $v0, 0($s0)
    v1 = *(int64_t*)(v0);                                       // 0x006c4fb0: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c4fc8;                           // 0x006c4fb4: bnez $v1, 0x6c4fc8
    /* nop */                                                   // 0x006c4fb8: nop 
label_0x6c4fbc:
    a0 = s2;                                                    // 0x006c4fbc: move $a0, $s2
    goto label_0x6c4ffc;                                        // 0x006c4fc0: b 0x6c4ffc
    a1 = 0;                                                     // 0x006c4fc4: move $a1, $zero
label_0x6c4fc8:
    if (s1 == 0) { v0 = *(int32_t*)(s3); goto label_0x6c5028; } // 0x006c4fc8: beqzl $s1, 0x6c5028
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4fcc: lw $v0, 0($s3)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006c4fd0: lw $v1, 4($s1)
    if (v1 == 0) goto label_0x6c4ff4;                           // 0x006c4fd4: beqz $v1, 0x6c4ff4
    v0 = 1;                                                     // 0x006c4fd8: addiu $v0, $zero, 1
    if (v1 != v0) { v0 = *(int32_t*)(s3); goto label_0x6c5028; }  // 0x006c4fdc: bnel $v1, $v0, 0x6c5028
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4fe0: lw $v0, 0($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006c4fe4: lw $v0, 0($s1)
    v1 = *(int64_t*)(v0);                                       // 0x006c4fe8: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c500c;                           // 0x006c4fec: bnez $v1, 0x6c500c
    v0 = 1;                                                     // 0x006c4ff0: addiu $v0, $zero, 1
label_0x6c4ff4:
    a0 = s2;                                                    // 0x006c4ff4: move $a0, $s2
    a1 = 1;                                                     // 0x006c4ff8: addiu $a1, $zero, 1
label_0x6c4ffc:
    func_006c46b8();  // 6c46b8                                 // 0x006c4ffc: jal 0x6c46b8
    /* nop */                                                   // 0x006c5000: nop 
    goto label_0x6c5054;                                        // 0x006c5004: b 0x6c5054
    v0 = 0;                                                     // 0x006c5008: move $v0, $zero
label_0x6c500c:
    if (v1 != v0) { v0 = *(int32_t*)(s3); goto label_0x6c5028; }  // 0x006c500c: bnel $v1, $v0, 0x6c5028
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5010: lw $v0, 0($s3)
    a0 = s2;                                                    // 0x006c5014: move $a0, $s2
    func_006c4580();  // 6c4580                                 // 0x006c5018: jal 0x6c4580
    a1 = s0;                                                    // 0x006c501c: move $a1, $s0
    goto label_0x6c5054;                                        // 0x006c5020: b 0x6c5054
    v0 = 0;                                                     // 0x006c5024: move $v0, $zero
label_0x6c5028:
    a0 = s0;                                                    // 0x006c5028: move $a0, $s0
    func_006c4248();  // 6c4248                                 // 0x006c502c: jal 0x6c4248
    a1 = *(int32_t*)(v0);                                       // 0x006c5030: lw $a1, 0($v0)
    v1 = *(int32_t*)(s3);                                       // 0x006c5034: lw $v1, 0($s3)
    a0 = s3;                                                    // 0x006c5038: move $a0, $s3
    a1 = s2;                                                    // 0x006c503c: move $a1, $s2
    a2 = s0;                                                    // 0x006c5040: move $a2, $s0
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c5044: lw $v0, 0xc($v1)
    a3 = s1;                                                    // 0x006c5048: move $a3, $s1
    /* call function at address in v0 */                        // 0x006c504c: jalr $v0
    t0 = s4;                                                    // 0x006c5050: move $t0, $s4
label_0x6c5054:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c5054: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5058: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c505c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5060: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5064: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5068: ld $s0, 0($sp)
    return;                                                     // 0x006c506c: jr $ra
    sp = sp + 0x60;                                             // 0x006c5070: addiu $sp, $sp, 0x60
}