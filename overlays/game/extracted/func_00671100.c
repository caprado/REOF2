void func_00671100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00671100: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x00671104: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00671108: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0067110c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00671110: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00671114: addiu $v0, $v0, 0x1218
    a1 = *(int32_t*)(a0);                                       // 0x00671118: lw $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0067111c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00671120: addu $v1, $v0, $v1
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00671124: lw $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00671128: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0067112c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6711a0;                           // 0x00671130: beqz $a0, 0x6711a0
    *(uint32_t*)(v1) = v0;                                      // 0x00671134: sw $v0, 0($v1)
    v0 = (unsigned)a1 >> 5;                                     // 0x00671138: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x0067113c: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x00671140: sll $a0, $v0, 2
    v0 = 1;                                                     // 0x00671144: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x00671148: sllv $v1, $v0, $v1
    v0 = 0x49 << 16;                                            // 0x0067114c: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x00671150: addiu $v0, $v0, -0x190
    v0 = v0 + a0;                                               // 0x00671154: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00671158: lw $v0, 0($v0)
    v0 = v1 & v0;                                               // 0x0067115c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x671190;                           // 0x00671160: beqz $v0, 0x671190
    v0 = 0x49 << 16;                                            // 0x00671164: lui $v0, 0x49
    v0 = 0x0048ff30;  // v0 + -0xd0                             // 0x00671168: addiu $v0, $v0, -0xd0
    v0 = v0 + a0;                                               // 0x0067116c: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x00671170: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x00671174: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6711fc;                           // 0x00671178: beqz $v0, 0x6711fc
    /* nop */                                                   // 0x0067117c: nop 
    func_0066be60();  // 66be60                                 // 0x00671180: jal 0x66be60
    /* nop */                                                   // 0x00671184: nop 
    goto label_0x671200;                                        // 0x00671188: b 0x671200
    v0 = 2;                                                     // 0x0067118c: addiu $v0, $zero, 2
label_0x671190:
    func_0066be60();  // 66be60                                 // 0x00671190: jal 0x66be60
    /* nop */                                                   // 0x00671194: nop 
    goto label_0x671200;                                        // 0x00671198: b 0x671200
    v0 = 2;                                                     // 0x0067119c: addiu $v0, $zero, 2
label_0x6711a0:
    v0 = (unsigned)a1 >> 5;                                     // 0x006711a0: srl $v0, $a1, 5
    v1 = a1 & 0x1f;                                             // 0x006711a4: andi $v1, $a1, 0x1f
    a0 = v0 << 2;                                               // 0x006711a8: sll $a0, $v0, 2
    v0 = 1;                                                     // 0x006711ac: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006711b0: sllv $v1, $v0, $v1
    v0 = 0x49 << 16;                                            // 0x006711b4: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006711b8: addiu $v0, $v0, -0x190
    v0 = v0 + a0;                                               // 0x006711bc: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x006711c0: lw $v0, 0($v0)
    v0 = v1 & v0;                                               // 0x006711c4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x671200;                           // 0x006711c8: beqz $v0, 0x671200
    v0 = 0;                                                     // 0x006711cc: move $v0, $zero
    v0 = 0x49 << 16;                                            // 0x006711d0: lui $v0, 0x49
    v0 = 0x0048ff30;  // v0 + -0xd0                             // 0x006711d4: addiu $v0, $v0, -0xd0
    v0 = v0 + a0;                                               // 0x006711d8: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x006711dc: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x006711e0: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6711fc;                           // 0x006711e4: bnez $v0, 0x6711fc
    /* nop */                                                   // 0x006711e8: nop 
    func_0066be60();  // 66be60                                 // 0x006711ec: jal 0x66be60
    /* nop */                                                   // 0x006711f0: nop 
    goto label_0x671200;                                        // 0x006711f4: b 0x671200
    v0 = 2;                                                     // 0x006711f8: addiu $v0, $zero, 2
label_0x6711fc:
    v0 = 0;                                                     // 0x006711fc: move $v0, $zero
label_0x671200:
    ra = *(int64_t*)(sp);                                       // 0x00671200: ld $ra, 0($sp)
    return;                                                     // 0x00671204: jr $ra
    sp = sp + 0x10;                                             // 0x00671208: addiu $sp, $sp, 0x10
}