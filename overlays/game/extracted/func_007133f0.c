void func_007133f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007133f0: addiu $sp, $sp, -0x20
    v0 = 0x800 << 16;                                           // 0x007133f4: lui $v0, 0x800
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007133f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007133fc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00713400: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x00713404: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x71343c;                           // 0x00713408: bnez $v0, 0x71343c
    s0 = a0;                                                    // 0x0071340c: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00713410: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x713430;                           // 0x00713414: beqz $v0, 0x713430
    /* nop */                                                   // 0x00713418: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x0071341c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00713420: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00713424: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00713428: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x0071342c: sb $zero, 0xfd4($s0)
label_0x713430:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00713430: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x00713434: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00713438: sb $v0, 1($s0)
label_0x71343c:
    a1 = *(uint8_t*)((s0) + 0xfd1);                             // 0x0071343c: lbu $a1, 0xfd1($s0)
    func_00660c70();  // 660c70                                 // 0x00713440: jal 0x660c70
    a0 = 1;                                                     // 0x00713444: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x7134c8;                           // 0x00713448: beqz $v0, 0x7134c8
    v1 = 0x4448 << 16;                                          // 0x0071344c: lui $v1, 0x4448
    v0 = 4;                                                     // 0x00713450: addiu $v0, $zero, 4
    *(uint32_t*)((s0) + 0xff8) = v1;                            // 0x00713454: sw $v1, 0xff8($s0)
    a0 = s0;                                                    // 0x00713458: move $a0, $s0
    func_00600040();  // 600040                                 // 0x0071345c: jal 0x600040
    *(uint8_t*)((s0) + 0xfe9) = v0;                             // 0x00713460: sb $v0, 0xfe9($s0)
    v1 = *(int32_t*)((s0) + 0x1040);                            // 0x00713464: lw $v1, 0x1040($s0)
    if (v1 == 0) goto label_0x7134c8;                           // 0x00713468: beqz $v1, 0x7134c8
    /* nop */                                                   // 0x0071346c: nop 
    v1 = *(uint8_t*)((v1) + 0xbb4);                             // 0x00713470: lbu $v1, 0xbb4($v1)
    if (v1 != 0) goto label_0x7134c8;                           // 0x00713474: bnez $v1, 0x7134c8
    /* nop */                                                   // 0x00713478: nop 
    v1 = *(uint8_t*)((s0) + 0x103e);                            // 0x0071347c: lbu $v1, 0x103e($s0)
    v0 = 0x75 << 16;                                            // 0x00713480: lui $v0, 0x75
    v0 = 0x00750ea8;  // v0 + 0xea8                             // 0x00713484: addiu $v0, $v0, 0xea8
    v0 = v0 + v1;                                               // 0x00713488: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0071348c: lbu $v0, 0($v0)
    func_007131a0();  // 7131a0                                 // 0x00713490: jal 0x7131a0
    a0 = s0;                                                    // 0x00713494: move $a0, $s0
    if (v0 == 0) goto label_0x7134b4;                           // 0x00713498: beqz $v0, 0x7134b4
    a1 = v0 & 0xff;                                             // 0x0071349c: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x007134a0: jal 0x610320
    a0 = s0 + 0x113c;                                           // 0x007134a4: addiu $a0, $s0, 0x113c
    v0 = 1;                                                     // 0x007134a8: addiu $v0, $zero, 1
    goto label_0x7134bc;                                        // 0x007134ac: b 0x7134bc
    *(uint32_t*)((s0) + 0x1168) = v0;                           // 0x007134b0: sw $v0, 0x1168($s0)
label_0x7134b4:
    v0 = 2;                                                     // 0x007134b4: addiu $v0, $zero, 2
    *(uint32_t*)((s0) + 0x1168) = v0;                           // 0x007134b8: sw $v0, 0x1168($s0)
label_0x7134bc:
    a0 = s0;                                                    // 0x007134bc: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x007134c0: jal 0x663d10
    a1 = 1;                                                     // 0x007134c4: addiu $a1, $zero, 1
label_0x7134c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007134c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007134cc: lq $s0, 0($sp)
    return;                                                     // 0x007134d0: jr $ra
    sp = sp + 0x20;                                             // 0x007134d4: addiu $sp, $sp, 0x20
}