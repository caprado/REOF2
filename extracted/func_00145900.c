void func_00145900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00145900: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x00145904: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x00145908: sd $s5, 0x70($sp)
    s6 = 5;                                                     // 0x0014590c: addiu $s6, $zero, 5
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x00145910: sd $s4, 0x60($sp)
    s5 = 0x1b3;                                                 // 0x00145914: addiu $s5, $zero, 0x1b3
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x00145918: sd $s3, 0x50($sp)
    s4 = 0x100;                                                 // 0x0014591c: addiu $s4, $zero, 0x100
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00145920: sd $s2, 0x40($sp)
    s3 = 0x1b7;                                                 // 0x00145924: addiu $s3, $zero, 0x1b7
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x00145928: sd $s1, 0x30($sp)
    s2 = 0x1b8;                                                 // 0x0014592c: addiu $s2, $zero, 0x1b8
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00145930: sd $s0, 0x20($sp)
    s1 = -1;                                                    // 0x00145934: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00145938: sd $ra, 0x90($sp)
    s0 = a0;                                                    // 0x0014593c: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x00145940: lw $v0, 0x10a0($s0)
    /* nop */                                                   // 0x00145944: nop 
label_0x145948:
    if (v0 != 0) goto label_0x1459f4;                           // 0x00145948: bnez $v0, 0x1459f4
    v0 = -1;                                                    // 0x0014594c: addiu $v0, $zero, -1
    func_00145818();  // 145818                                 // 0x00145950: jal 0x145818
    a0 = s0;                                                    // 0x00145954: move $a0, $s0
    a0 = s0;                                                    // 0x00145958: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x0014595c: jal 0x1456a8
    a1 = 0x20;                                                  // 0x00145960: addiu $a1, $zero, 0x20
    v1 = v0;                                                    // 0x00145964: move $v1, $v0
    if (v1 == s5) goto label_0x1459a0;                          // 0x00145968: beq $v1, $s5, 0x1459a0
    v0 = ((unsigned)v1 < (unsigned)0x1b4) ? 1 : 0;              // 0x0014596c: sltiu $v0, $v1, 0x1b4
    if (v0 == 0) goto label_0x145988;                           // 0x00145970: beqz $v0, 0x145988
    /* nop */                                                   // 0x00145974: nop 
    if (v1 == s4) goto label_0x1459c0;                          // 0x00145978: beq $v1, $s4, 0x1459c0
    /* nop */                                                   // 0x0014597c: nop 
    goto label_0x145948;                                        // 0x00145980: b 0x145948
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x00145984: lw $v0, 0x10a0($s0)
label_0x145988:
    if (v1 == s3) goto label_0x1459f4;                          // 0x00145988: beq $v1, $s3, 0x1459f4
    v0 = 0;                                                     // 0x0014598c: move $v0, $zero
    if (v1 == s2) goto label_0x1459b0;                          // 0x00145990: beq $v1, $s2, 0x1459b0
    /* nop */                                                   // 0x00145994: nop 
    goto label_0x145948;                                        // 0x00145998: b 0x145948
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x0014599c: lw $v0, 0x10a0($s0)
label_0x1459a0:
    func_001486a8();  // 1486a8                                 // 0x001459a0: jal 0x1486a8
    a0 = s0;                                                    // 0x001459a4: move $a0, $s0
    goto label_0x145948;                                        // 0x001459a8: b 0x145948
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x001459ac: lw $v0, 0x10a0($s0)
label_0x1459b0:
    func_00145ec0();  // 145ec0                                 // 0x001459b0: jal 0x145ec0
    a0 = s0;                                                    // 0x001459b4: move $a0, $s0
    goto label_0x145948;                                        // 0x001459b8: b 0x145948
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x001459bc: lw $v0, 0x10a0($s0)
label_0x1459c0:
    func_00145a20();  // 145a20                                 // 0x001459c0: jal 0x145a20
    a0 = s0;                                                    // 0x001459c4: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x870);                             // 0x001459c8: lw $a0, 0x870($s0)
    a1 = sp;                                                    // 0x001459cc: move $a1, $sp
    *(uint32_t*)(sp) = s6;                                      // 0x001459d0: sw $s6, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001459d4: sd $s1, 0x10($sp)
    func_00147c28();  // 147c28                                 // 0x001459d8: jal 0x147c28
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001459dc: sd $s1, 8($sp)
    v0 = *(int64_t*)((sp) + 0x10);                              // 0x001459e0: ld $v0, 0x10($sp)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x001459e4: ld $v1, 8($sp)
    *(uint64_t*)((s0) + 0x848) = v0;                            // 0x001459e8: sd $v0, 0x848($s0)
    *(uint64_t*)((s0) + 0x840) = v1;                            // 0x001459ec: sd $v1, 0x840($s0)
    v0 = *(int32_t*)((s0) + 0x168);                             // 0x001459f0: lw $v0, 0x168($s0)
label_0x1459f4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x001459f4: ld $ra, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x001459f8: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x001459fc: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x00145a00: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x00145a04: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00145a08: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x00145a0c: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00145a10: ld $s0, 0x20($sp)
    return;                                                     // 0x00145a14: jr $ra
    sp = sp + 0xa0;                                             // 0x00145a18: addiu $sp, $sp, 0xa0
}