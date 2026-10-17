void func_006736a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006736a0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006736a4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006736a8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006736ac: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006736b0: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006736b4: addiu $v0, $v0, 0x1218
    a0 = *(int32_t*)(a0);                                       // 0x006736b8: lw $a0, 0($a0)
    v1 = v1 << 2;                                               // 0x006736bc: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006736c0: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006736c4: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006736c8: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x673714;                           // 0x006736cc: beqz $a0, 0x673714
    *(uint32_t*)(v1) = v0;                                      // 0x006736d0: sw $v0, 0($v1)
    at = 0x49 << 16;                                            // 0x006736d4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006736d8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006736dc: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x006736e0: addiu $v0, $v0, -0x3718
    v1 = a0 << 4;                                               // 0x006736e4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006736e8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006736ec: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006736f0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006736f4: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x006736f8: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x673758;                           // 0x006736fc: bnez $v0, 0x673758
    v0 = 0;                                                     // 0x00673700: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x00673704: jal 0x66be60
    /* nop */                                                   // 0x00673708: nop 
    goto label_0x673758;                                        // 0x0067370c: b 0x673758
    v0 = 2;                                                     // 0x00673710: addiu $v0, $zero, 2
label_0x673714:
    at = 0x49 << 16;                                            // 0x00673714: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00673718: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0067371c: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x00673720: addiu $v0, $v0, -0x3718
    v1 = a0 << 4;                                               // 0x00673724: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00673728: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0067372c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00673730: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00673734: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x00673738: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x673754;                           // 0x0067373c: beqz $v0, 0x673754
    /* nop */                                                   // 0x00673740: nop 
    func_0066be60();  // 66be60                                 // 0x00673744: jal 0x66be60
    /* nop */                                                   // 0x00673748: nop 
    goto label_0x673758;                                        // 0x0067374c: b 0x673758
    v0 = 2;                                                     // 0x00673750: addiu $v0, $zero, 2
label_0x673754:
    v0 = 0;                                                     // 0x00673754: move $v0, $zero
label_0x673758:
    ra = *(int64_t*)(sp);                                       // 0x00673758: ld $ra, 0($sp)
    return;                                                     // 0x0067375c: jr $ra
    sp = sp + 0x10;                                             // 0x00673760: addiu $sp, $sp, 0x10
}