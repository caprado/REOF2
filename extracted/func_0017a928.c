void func_0017a928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0017a928: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0017a92c: sd $s0, 0x40($sp)
    s0 = a1;                                                    // 0x0017a930: move $s0, $a1
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0017a934: sd $s1, 0x48($sp)
    s1 = a0;                                                    // 0x0017a938: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0017a93c: sd $s2, 0x50($sp)
    s2 = s0 + 4;                                                // 0x0017a940: addiu $s2, $s0, 4
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0017a944: sd $s3, 0x58($sp)
    s3 = a3;                                                    // 0x0017a948: move $s3, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0017a94c: sd $ra, 0x60($sp)
    v0 = s0 + 0x14;                                             // 0x0017a950: addiu $v0, $s0, 0x14
    *(uint32_t*)((sp) + 0x20) = a2;                             // 0x0017a954: sw $a2, 0x20($sp)
    v1 = s0 + 0x24;                                             // 0x0017a958: addiu $v1, $s0, 0x24
    t1 = *(int32_t*)((v1) + 4);                                 // 0x0017a95c: lw $t1, 4($v1)
    t0 = *(int32_t*)((v0) + 4);                                 // 0x0017a960: lw $t0, 4($v0)
    a1 = *(int32_t*)(v0);                                       // 0x0017a964: lw $a1, 0($v0)
    a2 = *(int32_t*)(v1);                                       // 0x0017a968: lw $a2, 0($v1)
    a3 = *(int32_t*)(s2);                                       // 0x0017a96c: lw $a3, 0($s2)
    v1 = *(int32_t*)((s0) + 0x44);                              // 0x0017a970: lw $v1, 0x44($s0)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0017a974: lw $v0, 4($s2)
    *(uint32_t*)(sp) = a3;                                      // 0x0017a978: sw $a3, 0($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x0017a97c: sw $a1, 4($sp)
    *(uint32_t*)((sp) + 8) = a2;                                // 0x0017a980: sw $a2, 8($sp)
    *(uint32_t*)((sp) + 0x14) = t1;                             // 0x0017a984: sw $t1, 0x14($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x0017a988: sw $v1, 0x24($sp)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x0017a98c: sw $v0, 0xc($sp)
    func_0017aa68();  // 17aa68                                 // 0x0017a990: jal 0x17aa68
    *(uint32_t*)((sp) + 0x10) = t0;                             // 0x0017a994: sw $t0, 0x10($sp)
    v1 = 1;                                                     // 0x0017a998: addiu $v1, $zero, 1
    a2 = sp;                                                    // 0x0017a99c: move $a2, $sp
    a0 = s1;                                                    // 0x0017a9a0: move $a0, $s1
    a1 = s0;                                                    // 0x0017a9a4: move $a1, $s0
    a3 = sp + 0x20;                                             // 0x0017a9a8: addiu $a3, $sp, 0x20
    if (v0 != v1) goto label_0x17a9c8;                          // 0x0017a9ac: bne $v0, $v1, 0x17a9c8
    t1 = 1;                                                     // 0x0017a9b0: addiu $t1, $zero, 1
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017a9b4: lw $v0, 0x48($s0)
    v1 = (unsigned)v0 >> 0x1f;                                  // 0x0017a9b8: srl $v1, $v0, 0x1f
    v0 = v0 + v1;                                               // 0x0017a9bc: addu $v0, $v0, $v1
    goto label_0x17a9cc;                                        // 0x0017a9c0: b 0x17a9cc
    v0 = v0 >> 1;                                               // 0x0017a9c4: sra $v0, $v0, 1
label_0x17a9c8:
    v0 = *(int32_t*)((s0) + 0x48);                              // 0x0017a9c8: lw $v0, 0x48($s0)
label_0x17a9cc:
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x0017a9cc: sw $v0, 0x28($sp)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x0017a9d0: lw $v0, 8($s1)
    if (v0 != 0) { *(uint32_t*)((sp) + 0x2c) = v0; goto label_0x17a9e8; }  // 0x0017a9d4: bnezl $v0, 0x17a9e8
    /* (delay slot executed only when the branch above is taken) */  // 0x0017a9d8: sw $v0, 0x2c($sp)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x0017a9dc: lw $v0, 4($s2)
    v0 = v0 << 2;                                               // 0x0017a9e0: sll $v0, $v0, 2
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x0017a9e4: sw $v0, 0x2c($sp)
label_0x17a9e8:
    if (s3 != t1) goto label_0x17a9f4;                          // 0x0017a9e8: bne $s3, $t1, 0x17a9f4
    t0 = 0;                                                     // 0x0017a9ec: move $t0, $zero
    t0 = *(int32_t*)((s1) + 0x3c);                              // 0x0017a9f0: lw $t0, 0x3c($s1)
label_0x17a9f4:
    func_0017aa18();  // 17aa18                                 // 0x0017a9f4: jal 0x17aa18
    /* nop */                                                   // 0x0017a9f8: nop 
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0017a9fc: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0017aa00: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0017aa04: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0017aa08: ld $s3, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0017aa0c: ld $ra, 0x60($sp)
    return;                                                     // 0x0017aa10: jr $ra
    sp = sp + 0x70;                                             // 0x0017aa14: addiu $sp, $sp, 0x70
}