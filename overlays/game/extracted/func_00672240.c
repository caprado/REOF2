void func_00672240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00672240: addiu $sp, $sp, -0x10
    v1 = 0x49 << 16;                                            // 0x00672244: lui $v1, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00672248: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0067224c: lui $at, 0x49
    a2 = *(int32_t*)(a0);                                       // 0x00672250: lw $a2, 0($a0)
    v1 = 0x00491218;  // v1 + 0x1218                            // 0x00672254: addiu $v1, $v1, 0x1218
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00672258: lw $a1, 4($a0)
    v0 = ((unsigned)a2 < (unsigned)0x200) ? 1 : 0;              // 0x0067225c: sltiu $v0, $a2, 0x200
    a0 = g_00491291;  // Global at 0x00491291                   // 0x00672260: lbu $a0, 0x1291($at)
    a0 = a0 << 2;                                               // 0x00672264: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x00672268: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x0067226c: lw $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x00672270: addiu $v1, $v1, 1
    if (v0 != 0) goto label_0x67228c;                           // 0x00672274: bnez $v0, 0x67228c
    *(uint32_t*)(a0) = v1;                                      // 0x00672278: sw $v1, 0($a0)
    func_0066be60();  // 66be60                                 // 0x0067227c: jal 0x66be60
    /* nop */                                                   // 0x00672280: nop 
    goto label_0x672314;                                        // 0x00672284: b 0x672314
    v0 = 2;                                                     // 0x00672288: addiu $v0, $zero, 2
label_0x67228c:
    if (a1 == 0) goto label_0x6722d4;                           // 0x0067228c: beqz $a1, 0x6722d4
    v0 = (unsigned)a2 >> 5;                                     // 0x00672290: srl $v0, $a2, 5
    v0 = (unsigned)a2 >> 5;                                     // 0x00672294: srl $v0, $a2, 5
    v1 = a2 & 0x1f;                                             // 0x00672298: andi $v1, $a2, 0x1f
    a0 = v0 << 2;                                               // 0x0067229c: sll $a0, $v0, 2
    v0 = 0x76 << 16;                                            // 0x006722a0: lui $v0, 0x76
    v0 = 0x0075fc28;  // v0 + -0x3d8                            // 0x006722a4: addiu $v0, $v0, -0x3d8
    a0 = v0 + a0;                                               // 0x006722a8: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x006722ac: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006722b0: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006722b4: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006722b8: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x672314;                           // 0x006722bc: bnez $v0, 0x672314
    v0 = 0;                                                     // 0x006722c0: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x006722c4: jal 0x66be60
    /* nop */                                                   // 0x006722c8: nop 
    goto label_0x672314;                                        // 0x006722cc: b 0x672314
    v0 = 2;                                                     // 0x006722d0: addiu $v0, $zero, 2
label_0x6722d4:
    v1 = a2 & 0x1f;                                             // 0x006722d4: andi $v1, $a2, 0x1f
    a0 = v0 << 2;                                               // 0x006722d8: sll $a0, $v0, 2
    v0 = 0x76 << 16;                                            // 0x006722dc: lui $v0, 0x76
    v0 = 0x0075fc28;  // v0 + -0x3d8                            // 0x006722e0: addiu $v0, $v0, -0x3d8
    a0 = v0 + a0;                                               // 0x006722e4: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x006722e8: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006722ec: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006722f0: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006722f4: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x672310;                           // 0x006722f8: beqz $v0, 0x672310
    /* nop */                                                   // 0x006722fc: nop 
    func_0066be60();  // 66be60                                 // 0x00672300: jal 0x66be60
    /* nop */                                                   // 0x00672304: nop 
    goto label_0x672314;                                        // 0x00672308: b 0x672314
    v0 = 2;                                                     // 0x0067230c: addiu $v0, $zero, 2
label_0x672310:
    v0 = 0;                                                     // 0x00672310: move $v0, $zero
label_0x672314:
    ra = *(int64_t*)(sp);                                       // 0x00672314: ld $ra, 0($sp)
    return;                                                     // 0x00672318: jr $ra
    sp = sp + 0x10;                                             // 0x0067231c: addiu $sp, $sp, 0x10
}