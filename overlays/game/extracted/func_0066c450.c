void func_0066c450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066c450: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x0066c454: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0066c458: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0066c45c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x0066c460: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0066c464: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x0066c468: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0066c46c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0066c470: addu $v1, $v0, $v1
    a0 = *(int8_t*)((a0) + 4);                                  // 0x0066c474: lb $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0066c478: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0066c47c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x66c4c8;                           // 0x0066c480: beqz $a0, 0x66c4c8
    *(uint32_t*)(v1) = v0;                                      // 0x0066c484: sw $v0, 0($v1)
    v0 = (unsigned)a1 >> 5;                                     // 0x0066c488: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x0066c48c: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x0066c490: sll $a0, $v0, 2
    v0 = 0x49 << 16;                                            // 0x0066c494: lui $v0, 0x49
    v0 = 0x0048fff0;  // v0 + -0x10                             // 0x0066c498: addiu $v0, $v0, -0x10
    a0 = v0 + a0;                                               // 0x0066c49c: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x0066c4a0: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x0066c4a4: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x0066c4a8: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x0066c4ac: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x66c50c;                           // 0x0066c4b0: bnez $v0, 0x66c50c
    v0 = 0;                                                     // 0x0066c4b4: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x0066c4b8: jal 0x66be60
    /* nop */                                                   // 0x0066c4bc: nop 
    goto label_0x66c50c;                                        // 0x0066c4c0: b 0x66c50c
    v0 = 2;                                                     // 0x0066c4c4: addiu $v0, $zero, 2
label_0x66c4c8:
    v0 = (unsigned)a1 >> 5;                                     // 0x0066c4c8: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x0066c4cc: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x0066c4d0: sll $a0, $v0, 2
    v0 = 0x49 << 16;                                            // 0x0066c4d4: lui $v0, 0x49
    v0 = 0x0048fff0;  // v0 + -0x10                             // 0x0066c4d8: addiu $v0, $v0, -0x10
    a0 = v0 + a0;                                               // 0x0066c4dc: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x0066c4e0: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x0066c4e4: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x0066c4e8: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x0066c4ec: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x66c508;                           // 0x0066c4f0: beqz $v0, 0x66c508
    /* nop */                                                   // 0x0066c4f4: nop 
    func_0066be60();  // 66be60                                 // 0x0066c4f8: jal 0x66be60
    /* nop */                                                   // 0x0066c4fc: nop 
    goto label_0x66c50c;                                        // 0x0066c500: b 0x66c50c
    v0 = 2;                                                     // 0x0066c504: addiu $v0, $zero, 2
label_0x66c508:
    v0 = 0;                                                     // 0x0066c508: move $v0, $zero
label_0x66c50c:
    ra = *(int64_t*)(sp);                                       // 0x0066c50c: ld $ra, 0($sp)
    return;                                                     // 0x0066c510: jr $ra
    sp = sp + 0x10;                                             // 0x0066c514: addiu $sp, $sp, 0x10
}