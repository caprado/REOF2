void func_00705610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00705610: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00705614: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00705618: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x0070561c: lw $v0, 0x24($a0)
    s0 = a0;                                                    // 0x00705620: move $s0, $a0
    if (v0 != 0) goto label_0x70563c;                           // 0x00705624: bnez $v0, 0x70563c
    g_0024b2ec = v0;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00705628: sw $v0, -0x5e04($gp)
    func_00708430();  // 708430                                 // 0x0070562c: jal 0x708430
    /* nop */                                                   // 0x00705630: nop 
    goto label_0x7056c4;                                        // 0x00705634: b 0x7056c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00705638: ld $ra, 0x10($sp)
label_0x70563c:
    func_00708350();  // 708350                                 // 0x0070563c: jal 0x708350
    /* nop */                                                   // 0x00705640: nop 
    if (v0 == 0) goto label_0x7056a0;                           // 0x00705644: beqz $v0, 0x7056a0
    at = 0x72 << 16;                                            // 0x00705648: lui $at, 0x72
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0070564c: lhu $v1, 0x1f2($s0)
    v0 = g_0071a140;  // Global at 0x0071a140                   // 0x00705650: lh $v0, -0x5ec0($at)
    if (v1 == v0) goto label_0x7056a0;                          // 0x00705654: beq $v1, $v0, 0x7056a0
    /* nop */                                                   // 0x00705658: nop 
    at = 0x72 << 16;                                            // 0x0070565c: lui $at, 0x72
    v0 = g_0071a146;  // Global at 0x0071a146                   // 0x00705660: lh $v0, -0x5eba($at)
    if (v1 == v0) goto label_0x7056a0;                          // 0x00705664: beq $v1, $v0, 0x7056a0
    /* nop */                                                   // 0x00705668: nop 
    a1 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x0070566c: lw $a1, -0x5e04($gp)
    v0 = 0x42c8 << 16;                                          // 0x00705670: lui $v0, 0x42c8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00705674: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00705678: move $a0, $s0
    a2 = 0x4718;                                                // 0x0070567c: addiu $a2, $zero, 0x4718
    func_00611690();  // 611690                                 // 0x00705680: jal 0x611690
    a3 = 0xe;                                                   // 0x00705684: addiu $a3, $zero, 0xe
    if (v0 == 0) goto label_0x7056a0;                           // 0x00705688: beqz $v0, 0x7056a0
    a0 = s0;                                                    // 0x0070568c: move $a0, $s0
    func_00708780();  // 708780                                 // 0x00705690: jal 0x708780
    /* nop */                                                   // 0x00705694: nop 
    goto label_0x7056c0;                                        // 0x00705698: b 0x7056c0
    /* nop */                                                   // 0x0070569c: nop 
label_0x7056a0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x007056a0: lbu $v1, 9($s0)
    v0 = 0x75 << 16;                                            // 0x007056a4: lui $v0, 0x75
    v0 = 0x00750160;  // v0 + 0x160                             // 0x007056a8: addiu $v0, $v0, 0x160
    v1 = v1 << 2;                                               // 0x007056ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007056b0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007056b4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007056b8: jalr $v0
    a0 = s0;                                                    // 0x007056bc: move $a0, $s0
label_0x7056c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007056c0: ld $ra, 0x10($sp)
label_0x7056c4:
    s0 = *(vec128_t*)(sp);                                      // 0x007056c4: lq $s0, 0($sp)
    return;                                                     // 0x007056c8: jr $ra
    sp = sp + 0x20;                                             // 0x007056cc: addiu $sp, $sp, 0x20
}