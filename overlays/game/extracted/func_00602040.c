void func_00602040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00602040: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00602044: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00602048: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0060204c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x602070;                           // 0x00602050: bnez $v0, 0x602070
    s0 = a0;                                                    // 0x00602054: move $s0, $a0
    func_00623710();  // 623710                                 // 0x00602058: jal 0x623710
    /* nop */                                                   // 0x0060205c: nop 
    if (v0 == 0) goto label_0x602070;                           // 0x00602060: beqz $v0, 0x602070
    /* nop */                                                   // 0x00602064: nop 
    goto label_0x602158;                                        // 0x00602068: b 0x602158
    v0 = 1;                                                     // 0x0060206c: addiu $v0, $zero, 1
label_0x602070:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602070: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602094;                           // 0x00602074: bnez $v0, 0x602094
    a0 = s0;                                                    // 0x00602078: move $a0, $s0
    func_00623720();  // 623720                                 // 0x0060207c: jal 0x623720
    /* nop */                                                   // 0x00602080: nop 
    if (v0 == 0) goto label_0x602094;                           // 0x00602084: beqz $v0, 0x602094
    /* nop */                                                   // 0x00602088: nop 
    goto label_0x602158;                                        // 0x0060208c: b 0x602158
    v0 = 1;                                                     // 0x00602090: addiu $v0, $zero, 1
label_0x602094:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602094: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6020b8;                           // 0x00602098: bnez $v0, 0x6020b8
    a0 = s0;                                                    // 0x0060209c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x006020a0: jal 0x624330
    /* nop */                                                   // 0x006020a4: nop 
    if (v0 == 0) goto label_0x6020b8;                           // 0x006020a8: beqz $v0, 0x6020b8
    /* nop */                                                   // 0x006020ac: nop 
    goto label_0x602158;                                        // 0x006020b0: b 0x602158
    v0 = 1;                                                     // 0x006020b4: addiu $v0, $zero, 1
label_0x6020b8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006020b8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6020dc;                           // 0x006020bc: bnez $v0, 0x6020dc
    a0 = s0;                                                    // 0x006020c0: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x006020c4: jal 0x623e60
    /* nop */                                                   // 0x006020c8: nop 
    if (v0 == 0) goto label_0x6020dc;                           // 0x006020cc: beqz $v0, 0x6020dc
    /* nop */                                                   // 0x006020d0: nop 
    goto label_0x602158;                                        // 0x006020d4: b 0x602158
    v0 = 1;                                                     // 0x006020d8: addiu $v0, $zero, 1
label_0x6020dc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006020dc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602100;                           // 0x006020e0: bnez $v0, 0x602100
    a0 = s0;                                                    // 0x006020e4: move $a0, $s0
    func_00622a10();  // 622a10                                 // 0x006020e8: jal 0x622a10
    a1 = 2;                                                     // 0x006020ec: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x602100;                           // 0x006020f0: beqz $v0, 0x602100
    /* nop */                                                   // 0x006020f4: nop 
    goto label_0x602158;                                        // 0x006020f8: b 0x602158
    v0 = 1;                                                     // 0x006020fc: addiu $v0, $zero, 1
label_0x602100:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602100: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602124;                           // 0x00602104: bnez $v0, 0x602124
    a0 = s0;                                                    // 0x00602108: move $a0, $s0
    func_00623200();  // 623200                                 // 0x0060210c: jal 0x623200
    a1 = 2;                                                     // 0x00602110: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x602124;                           // 0x00602114: beqz $v0, 0x602124
    /* nop */                                                   // 0x00602118: nop 
    goto label_0x602158;                                        // 0x0060211c: b 0x602158
    v0 = 1;                                                     // 0x00602120: addiu $v0, $zero, 1
label_0x602124:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00602124: lw $v0, 0xf90($s0)
    v0 = v0 & 0xc;                                              // 0x00602128: andi $v0, $v0, 0xc
    if (v0 != 0) goto label_0x602158;                           // 0x0060212c: bnez $v0, 0x602158
    v0 = 0;                                                     // 0x00602130: move $v0, $zero
    v1 = 1;                                                     // 0x00602134: addiu $v1, $zero, 1
    v0 = 0x74;                                                  // 0x00602138: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060213c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00602140: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00602144: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00602148: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060214c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00602150: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00602154: addiu $v0, $zero, 1
label_0x602158:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00602158: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0060215c: lq $s0, 0($sp)
    return;                                                     // 0x00602160: jr $ra
    sp = sp + 0x20;                                             // 0x00602164: addiu $sp, $sp, 0x20
}