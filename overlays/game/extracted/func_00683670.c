void func_00683670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00683670: addiu $sp, $sp, -0x30
    v0 = 0xf;                                                   // 0x00683674: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683678: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0068367c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00683680: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00683684: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00683688: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x0068368c: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00683690: sb $v1, 0x32($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683694: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x00683698: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x0068369c: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x006836a0: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x006836a4: sw $v0, 0xcb0($a0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006836a8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006836ac: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006836b0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006836b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006836b8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x683730;                            // 0x006836bc: bgtz $v1, 0x683730
    /* nop */                                                   // 0x006836c0: nop 
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x006836c4: lbu $v0, 0xad0($s0)
    a1 = sp + 0x2f;                                             // 0x006836c8: addiu $a1, $sp, 0x2f
    a2 = sp + 0x2e;                                             // 0x006836cc: addiu $a2, $sp, 0x2e
    a3 = sp + 0x2d;                                             // 0x006836d0: addiu $a3, $sp, 0x2d
    v0 = v0 + 0x10;                                             // 0x006836d4: addiu $v0, $v0, 0x10
    func_00550ac0();  // 550ac0                                 // 0x006836d8: jal 0x550ac0
    a0 = v0 & 0xff;                                             // 0x006836dc: andi $a0, $v0, 0xff
    if (v0 != 0) goto label_0x6836fc;                           // 0x006836e0: bnez $v0, 0x6836fc
    a0 = s0;                                                    // 0x006836e4: move $a0, $s0
    a1 = 7;                                                     // 0x006836e8: addiu $a1, $zero, 7
    func_00685980();  // 685980                                 // 0x006836ec: jal 0x685980
    a2 = 2;                                                     // 0x006836f0: addiu $a2, $zero, 2
    goto label_0x683734;                                        // 0x006836f4: b 0x683734
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006836f8: ld $ra, 0x10($sp)
label_0x6836fc:
    v0 = *(uint8_t*)((sp) + 0x2f);                              // 0x006836fc: lbu $v0, 0x2f($sp)
    if (v0 != 0) goto label_0x683718;                           // 0x00683700: bnez $v0, 0x683718
    a0 = s0;                                                    // 0x00683704: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00683708: jal 0x685230
    /* nop */                                                   // 0x0068370c: nop 
    goto label_0x683730;                                        // 0x00683710: b 0x683730
    /* nop */                                                   // 0x00683714: nop 
label_0x683718:
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00683718: lbu $v0, 0xad0($s0)
    a0 = s0;                                                    // 0x0068371c: move $a0, $s0
    a1 = *(uint8_t*)((sp) + 0x2e);                              // 0x00683720: lbu $a1, 0x2e($sp)
    v0 = v0 + 0x10;                                             // 0x00683724: addiu $v0, $v0, 0x10
    func_00687650();  // 687650                                 // 0x00683728: jal 0x687650
    a2 = v0 & 0xff;                                             // 0x0068372c: andi $a2, $v0, 0xff
label_0x683730:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683730: ld $ra, 0x10($sp)
label_0x683734:
    s0 = *(vec128_t*)(sp);                                      // 0x00683734: lq $s0, 0($sp)
    return;                                                     // 0x00683738: jr $ra
    sp = sp + 0x30;                                             // 0x0068373c: addiu $sp, $sp, 0x30
}