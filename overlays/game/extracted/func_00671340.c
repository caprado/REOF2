void func_00671340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00671340: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x00671344: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00671348: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0067134c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00671350: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00671354: addiu $v0, $v0, 0x1218
    a1 = *(uint8_t*)(a0);                                       // 0x00671358: lbu $a1, 0($a0)
    v1 = v1 << 2;                                               // 0x0067135c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00671360: addu $v1, $v0, $v1
    a0 = *(uint8_t*)((a0) + 4);                                 // 0x00671364: lbu $a0, 4($a0)
    v0 = *(int32_t*)(v1);                                       // 0x00671368: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x0067136c: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6713bc;                           // 0x00671370: beqz $a0, 0x6713bc
    *(uint32_t*)(v1) = v0;                                      // 0x00671374: sw $v0, 0($v1)
    v1 = a1 & 0xff;                                             // 0x00671378: andi $v1, $a1, 0xff
    a0 = 0x49 << 16;                                            // 0x0067137c: lui $a0, 0x49
    v0 = v1 >> 5;                                               // 0x00671380: sra $v0, $v1, 5
    a0 = 0x0048ff30;  // a0 + -0xd0                             // 0x00671384: addiu $a0, $a0, -0xd0
    a1 = v0 << 2;                                               // 0x00671388: sll $a1, $v0, 2
    v1 = v1 & 0x1f;                                             // 0x0067138c: andi $v1, $v1, 0x1f
    v0 = 1;                                                     // 0x00671390: addiu $v0, $zero, 1
    a0 = a0 + a1;                                               // 0x00671394: addu $a0, $a0, $a1
    v1 = v0 << v1;                                              // 0x00671398: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x0067139c: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006713a0: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x671404;                           // 0x006713a4: bnez $v0, 0x671404
    v0 = 0;                                                     // 0x006713a8: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x006713ac: jal 0x66be60
    /* nop */                                                   // 0x006713b0: nop 
    goto label_0x671404;                                        // 0x006713b4: b 0x671404
    v0 = 2;                                                     // 0x006713b8: addiu $v0, $zero, 2
label_0x6713bc:
    v1 = a1 & 0xff;                                             // 0x006713bc: andi $v1, $a1, 0xff
    a0 = 0x49 << 16;                                            // 0x006713c0: lui $a0, 0x49
    v0 = v1 >> 5;                                               // 0x006713c4: sra $v0, $v1, 5
    a0 = 0x0048ff30;  // a0 + -0xd0                             // 0x006713c8: addiu $a0, $a0, -0xd0
    a1 = v0 << 2;                                               // 0x006713cc: sll $a1, $v0, 2
    v1 = v1 & 0x1f;                                             // 0x006713d0: andi $v1, $v1, 0x1f
    v0 = 1;                                                     // 0x006713d4: addiu $v0, $zero, 1
    a0 = a0 + a1;                                               // 0x006713d8: addu $a0, $a0, $a1
    v1 = v0 << v1;                                              // 0x006713dc: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006713e0: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006713e4: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x671400;                           // 0x006713e8: beqz $v0, 0x671400
    /* nop */                                                   // 0x006713ec: nop 
    func_0066be60();  // 66be60                                 // 0x006713f0: jal 0x66be60
    /* nop */                                                   // 0x006713f4: nop 
    goto label_0x671404;                                        // 0x006713f8: b 0x671404
    v0 = 2;                                                     // 0x006713fc: addiu $v0, $zero, 2
label_0x671400:
    v0 = 0;                                                     // 0x00671400: move $v0, $zero
label_0x671404:
    ra = *(int64_t*)(sp);                                       // 0x00671404: ld $ra, 0($sp)
    return;                                                     // 0x00671408: jr $ra
    sp = sp + 0x10;                                             // 0x0067140c: addiu $sp, $sp, 0x10
}