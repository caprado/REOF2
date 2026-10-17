void func_005940a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005940a0: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x005940a4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005940a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005940ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005940b0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005940b4: lbu $a1, 0xfd4($a0)
    s0 = *(uint8_t*)((a0) + 9);                                 // 0x005940b8: lbu $s0, 9($a0)
    if (a1 == v1) goto label_0x594238;                          // 0x005940bc: beq $a1, $v1, 0x594238
    s1 = a0;                                                    // 0x005940c0: move $s1, $a0
    v1 = 3;                                                     // 0x005940c4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x594200;                          // 0x005940c8: beq $a1, $v1, 0x594200
    v1 = 2;                                                     // 0x005940cc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5941a8;                          // 0x005940d0: beq $a1, $v1, 0x5941a8
    /* nop */                                                   // 0x005940d4: nop 
    v1 = 1;                                                     // 0x005940d8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5940fc;                          // 0x005940dc: beq $a1, $v1, 0x5940fc
    /* nop */                                                   // 0x005940e0: nop 
    if (a1 == 0) goto label_0x5940f4;                           // 0x005940e4: beqz $a1, 0x5940f4
    /* nop */                                                   // 0x005940e8: nop 
    goto label_0x59424c;                                        // 0x005940ec: b 0x59424c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005940f0: ld $ra, 0x20($sp)
label_0x5940f4:
    v0 = a1 + 1;                                                // 0x005940f4: addiu $v0, $a1, 1
    *(uint8_t*)((s1) + 0xfd4) = v0;                             // 0x005940f8: sb $v0, 0xfd4($s1)
label_0x5940fc:
    v1 = *(uint8_t*)((s1) + 0xfd4);                             // 0x005940fc: lbu $v1, 0xfd4($s1)
    v0 = 1;                                                     // 0x00594100: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00594104: move $a0, $s1
    v1 = v1 + 1;                                                // 0x00594108: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x0059410c: sb $v1, 0xfd4($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00594110: sb $v0, 8($s1)
    a1 = *(int16_t*)((s1) + 0x1014);                            // 0x00594114: lh $a1, 0x1014($s1)
    func_00594300();  // 594300                                 // 0x00594118: jal 0x594300
    a2 = 0x600;                                                 // 0x0059411c: addiu $a2, $zero, 0x600
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00594120: sb $v0, 9($s1)
    v1 = 0x15;                                                  // 0x00594124: addiu $v1, $zero, 0x15
    a1 = *(uint8_t*)((s1) + 9);                                 // 0x00594128: lbu $a1, 9($s1)
    if (a1 == v1) goto label_0x59417c;                          // 0x0059412c: beq $a1, $v1, 0x59417c
    v1 = 3;                                                     // 0x00594130: addiu $v1, $zero, 3
    a0 = 2;                                                     // 0x00594134: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x594174;                          // 0x00594138: beq $a1, $a0, 0x594174
    v1 = 1;                                                     // 0x0059413c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x59416c;                          // 0x00594140: beq $a1, $v1, 0x59416c
    /* nop */                                                   // 0x00594144: nop 
    v1 = 3;                                                     // 0x00594148: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x59415c;                          // 0x0059414c: beq $a1, $v1, 0x59415c
    a0 = 4;                                                     // 0x00594150: addiu $a0, $zero, 4
    goto label_0x594184;                                        // 0x00594154: b 0x594184
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00594158: lbu $a0, 9($s1)
label_0x59415c:
    v1 = 6;                                                     // 0x0059415c: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00594160: sb $a0, 0xfd4($s1)
    goto label_0x594180;                                        // 0x00594164: b 0x594180
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00594168: sb $v1, 9($s1)
label_0x59416c:
    goto label_0x594180;                                        // 0x0059416c: b 0x594180
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00594170: sb $a0, 0xfd4($s1)
label_0x594174:
    goto label_0x594180;                                        // 0x00594174: b 0x594180
    *(uint8_t*)((s1) + 0xfd4) = a0;                             // 0x00594178: sb $a0, 0xfd4($s1)
label_0x59417c:
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x0059417c: sb $v1, 0xfd4($s1)
label_0x594180:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00594180: lbu $a0, 9($s1)
label_0x594184:
    v1 = s0 & 0xff;                                             // 0x00594184: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x594248;                          // 0x00594188: beq $a0, $v1, 0x594248
    /* nop */                                                   // 0x0059418c: nop 
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00594190: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00594194: move $a0, $s1
    func_00640870();  // 640870                                 // 0x00594198: jal 0x640870
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0059419c: sb $zero, 0xa($s1)
    goto label_0x594248;                                        // 0x005941a0: b 0x594248
    /* nop */                                                   // 0x005941a4: nop 
label_0x5941a8:
    func_00640870();  // 640870                                 // 0x005941a8: jal 0x640870
    /* nop */                                                   // 0x005941ac: nop 
    v0 = 1;                                                     // 0x005941b0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x005941b4: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005941b8: sb $v0, 8($s1)
    a1 = *(int16_t*)((s1) + 0x1014);                            // 0x005941bc: lh $a1, 0x1014($s1)
    func_00594300();  // 594300                                 // 0x005941c0: jal 0x594300
    a2 = 0x600;                                                 // 0x005941c4: addiu $a2, $zero, 0x600
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005941c8: sb $v0, 9($s1)
    v1 = 3;                                                     // 0x005941cc: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x005941d0: lbu $a0, 9($s1)
    if (a0 != v1) goto label_0x5941e0;                          // 0x005941d4: bne $a0, $v1, 0x5941e0
    v1 = 6;                                                     // 0x005941d8: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x005941dc: sb $v1, 9($s1)
label_0x5941e0:
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x005941e0: lbu $a0, 9($s1)
    v1 = 6;                                                     // 0x005941e4: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x594248;                          // 0x005941e8: bne $a0, $v1, 0x594248
    v1 = 4;                                                     // 0x005941ec: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x005941f0: sb $v1, 0xfd4($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005941f4: sb $zero, 0xb($s1)
    goto label_0x594248;                                        // 0x005941f8: b 0x594248
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005941fc: sb $zero, 0xa($s1)
label_0x594200:
    func_00640870();  // 640870                                 // 0x00594200: jal 0x640870
    /* nop */                                                   // 0x00594204: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x00594208: lbu $a0, 9($s1)
    v1 = 0x15;                                                  // 0x0059420c: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x594248;                          // 0x00594210: beq $a0, $v1, 0x594248
    v1 = 4;                                                     // 0x00594214: addiu $v1, $zero, 4
    a0 = 1;                                                     // 0x00594218: addiu $a0, $zero, 1
    *(uint8_t*)((s1) + 0xfd4) = v1;                             // 0x0059421c: sb $v1, 0xfd4($s1)
    v1 = 6;                                                     // 0x00594220: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00594224: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00594228: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0059422c: sb $zero, 0xb($s1)
    goto label_0x594248;                                        // 0x00594230: b 0x594248
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00594234: sb $zero, 0xa($s1)
label_0x594238:
    func_00592b10();  // 592b10                                 // 0x00594238: jal 0x592b10
    a1 = 1;                                                     // 0x0059423c: addiu $a1, $zero, 1
    func_00640870();  // 640870                                 // 0x00594240: jal 0x640870
    a0 = s1;                                                    // 0x00594244: move $a0, $s1
label_0x594248:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00594248: ld $ra, 0x20($sp)
label_0x59424c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059424c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00594250: lq $s0, 0($sp)
    return;                                                     // 0x00594254: jr $ra
    sp = sp + 0x30;                                             // 0x00594258: addiu $sp, $sp, 0x30
}