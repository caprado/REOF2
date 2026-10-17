void func_0017af48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0017af48: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0017af4c: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x0017af50: move $s0, $a1
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0017af54: sd $s1, 0x38($sp)
    s1 = s0 + 4;                                                // 0x0017af58: addiu $s1, $s0, 4
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0017af5c: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x0017af60: move $s2, $a0
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0017af64: sd $s3, 0x48($sp)
    s3 = a3;                                                    // 0x0017af68: move $s3, $a3
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0017af6c: sd $ra, 0x50($sp)
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x0017af70: sw $a2, 0x10($sp)
    a1 = *(int32_t*)((s0) + 0x44);                              // 0x0017af74: lw $a1, 0x44($s0)
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017af78: lw $v0, 0x48($s0)
    v1 = *(int32_t*)(s1);                                       // 0x0017af7c: lw $v1, 0($s1)
    *(uint32_t*)((sp) + 0x14) = a1;                             // 0x0017af80: sw $a1, 0x14($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x0017af84: sw $v1, 0($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x0017af88: sw $a1, 4($sp)
    func_0017aa68();  // 17aa68                                 // 0x0017af8c: jal 0x17aa68
    *(uint32_t*)((sp) + 8) = v0;                                // 0x0017af90: sw $v0, 8($sp)
    v1 = 1;                                                     // 0x0017af94: addiu $v1, $zero, 1
    a0 = sp;                                                    // 0x0017af98: move $a0, $sp
    a1 = sp + 0x10;                                             // 0x0017af9c: addiu $a1, $sp, 0x10
    if (v0 != v1) goto label_0x17afc0;                          // 0x0017afa0: bne $v0, $v1, 0x17afc0
    a2 = 1;                                                     // 0x0017afa4: addiu $a2, $zero, 1
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017afa8: lw $v0, 0x48($s0)
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0017afac: srl $v1, $v0, 0x1f
    v0 = v0 + v1;                                               // 0x0017afb0: addu $v0, $v0, $v1
    goto label_0x17afc4;                                        // 0x0017afb4: b 0x17afc4
    v0 = v0 >> 1;                                               // 0x0017afb8: sra $v0, $v0, 1
    /* nop */                                                   // 0x0017afbc: nop 
label_0x17afc0:
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017afc0: lw $v0, 0x48($s0)
label_0x17afc4:
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x0017afc4: sw $v0, 0x18($sp)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x0017afc8: lw $v0, 8($s2)
    if (v0 != 0) goto label_0x17afdc;                           // 0x0017afcc: bnez $v0, 0x17afdc
    /* nop */                                                   // 0x0017afd0: nop 
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017afd4: lw $v0, 4($s1)
    v0 = v0 << 2;                                               // 0x0017afd8: sll $v0, $v0, 2
label_0x17afdc:
    if (s3 != a2) goto label_0x17aff8;                          // 0x0017afdc: bne $s3, $a2, 0x17aff8
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x0017afe0: sw $v0, 0x1c($sp)
    func_0014f4a8();  // 14f4a8                                 // 0x0017afe4: jal 0x14f4a8
    a2 = *(int32_t*)((s2) + 0x3c);                              // 0x0017afe8: lw $a2, 0x3c($s2)
    goto label_0x17b008;                                        // 0x0017afec: b 0x17b008
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0017aff0: ld $s0, 0x30($sp)
    /* nop */                                                   // 0x0017aff4: nop 
label_0x17aff8:
    a0 = sp;                                                    // 0x0017aff8: move $a0, $sp
    func_0014f488();  // 14f488                                 // 0x0017affc: jal 0x14f488
    a1 = sp + 0x10;                                             // 0x0017b000: addiu $a1, $sp, 0x10
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0017b004: ld $s0, 0x30($sp)
label_0x17b008:
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0017b008: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0017b00c: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0017b010: ld $s3, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0017b014: ld $ra, 0x50($sp)
    return;                                                     // 0x0017b018: jr $ra
    sp = sp + 0x60;                                             // 0x0017b01c: addiu $sp, $sp, 0x60
}