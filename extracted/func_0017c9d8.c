void func_0017c9d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0017c9d8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0017c9dc: sd $s0, 0x40($sp)
    s0 = a1;                                                    // 0x0017c9e0: move $s0, $a1
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0017c9e4: sd $s1, 0x48($sp)
    s1 = s0 + 4;                                                // 0x0017c9e8: addiu $s1, $s0, 4
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0017c9ec: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x0017c9f0: move $s2, $a0
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0017c9f4: sd $s3, 0x58($sp)
    s3 = a3;                                                    // 0x0017c9f8: move $s3, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0017c9fc: sd $ra, 0x60($sp)
    v0 = s0 + 0x14;                                             // 0x0017ca00: addiu $v0, $s0, 0x14
    *(uint32_t*)((sp) + 0x20) = a2;                             // 0x0017ca04: sw $a2, 0x20($sp)
    v1 = s0 + 0x24;                                             // 0x0017ca08: addiu $v1, $s0, 0x24
    t1 = *(int32_t*)((v1) + 4);                                 // 0x0017ca0c: lw $t1, 4($v1)
    t0 = *(int32_t*)((v0) + 4);                                 // 0x0017ca10: lw $t0, 4($v0)
    a1 = *(int32_t*)(v0);                                       // 0x0017ca14: lw $a1, 0($v0)
    a2 = *(int32_t*)(v1);                                       // 0x0017ca18: lw $a2, 0($v1)
    a3 = *(int32_t*)(s1);                                       // 0x0017ca1c: lw $a3, 0($s1)
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x0017ca20: lw $v1, 0x44($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017ca24: lw $v0, 4($s1)
    *(uint32_t*)(sp) = a3;                                      // 0x0017ca28: sw $a3, 0($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x0017ca2c: sw $a1, 4($sp)
    *(uint32_t*)((sp) + 8) = a2;                                // 0x0017ca30: sw $a2, 8($sp)
    *(uint32_t*)((sp) + 0x14) = t1;                             // 0x0017ca34: sw $t1, 0x14($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x0017ca38: sw $v1, 0x24($sp)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x0017ca3c: sw $v0, 0xc($sp)
    func_0017aa68();  // 17aa68                                 // 0x0017ca40: jal 0x17aa68
    *(uint32_t*)((sp) + 0x10) = t0;                             // 0x0017ca44: sw $t0, 0x10($sp)
    v1 = 1;                                                     // 0x0017ca48: addiu $v1, $zero, 1
    a2 = sp;                                                    // 0x0017ca4c: move $a2, $sp
    a0 = s2;                                                    // 0x0017ca50: move $a0, $s2
    a1 = s0;                                                    // 0x0017ca54: move $a1, $s0
    a3 = sp + 0x20;                                             // 0x0017ca58: addiu $a3, $sp, 0x20
    if (v0 != v1) goto label_0x17ca78;                          // 0x0017ca5c: bne $v0, $v1, 0x17ca78
    t1 = 1;                                                     // 0x0017ca60: addiu $t1, $zero, 1
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017ca64: lw $v0, 0x48($s0)
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0017ca68: srl $v1, $v0, 0x1f
    v0 = v0 + v1;                                               // 0x0017ca6c: addu $v0, $v0, $v1
    goto label_0x17ca7c;                                        // 0x0017ca70: b 0x17ca7c
    v0 = v0 >> 1;                                               // 0x0017ca74: sra $v0, $v0, 1
label_0x17ca78:
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017ca78: lw $v0, 0x48($s0)
label_0x17ca7c:
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x0017ca7c: sw $v0, 0x28($sp)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x0017ca80: lw $v0, 8($s2)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x2c) = v0; goto label_0x17ca9c; }  // 0x0017ca84: bnezl $v0, 0x17ca9c
    /* (delay slot executed only when the branch above is taken) */  // 0x0017ca88: sw $v0, 0x2c($sp)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0017ca8c: lw $v1, 4($s1)
    v0 = v1 << 1;                                               // 0x0017ca90: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0017ca94: addu $v0, $v0, $v1
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0017ca98: sw $v0, 0x2c($sp)
label_0x17ca9c:
    if (s3 != t1) goto label_0x17caa8;                          // 0x0017ca9c: bne $s3, $t1, 0x17caa8
    t0 = 0;                                                     // 0x0017caa0: move $t0, $zero
    t0 = *(int32_t*)((s2) + 0x3c);                              // 0x0017caa4: lw $t0, 0x3c($s2)
label_0x17caa8:
    func_0017cad0();  // 17cad0                                 // 0x0017caa8: jal 0x17cad0
    /* nop */                                                   // 0x0017caac: nop 
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0017cab0: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0017cab4: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0017cab8: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0017cabc: ld $s3, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0017cac0: ld $ra, 0x60($sp)
    return;                                                     // 0x0017cac4: jr $ra
    sp = sp + 0x70;                                             // 0x0017cac8: addiu $sp, $sp, 0x70
}