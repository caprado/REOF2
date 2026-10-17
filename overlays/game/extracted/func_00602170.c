void func_00602170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00602170: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00602174: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00602178: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0060217c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6021a0;                           // 0x00602180: bnez $v0, 0x6021a0
    s0 = a0;                                                    // 0x00602184: move $s0, $a0
    func_00623710();  // 623710                                 // 0x00602188: jal 0x623710
    /* nop */                                                   // 0x0060218c: nop 
    if (v0 == 0) goto label_0x6021a0;                           // 0x00602190: beqz $v0, 0x6021a0
    /* nop */                                                   // 0x00602194: nop 
    goto label_0x60227c;                                        // 0x00602198: b 0x60227c
    v0 = 1;                                                     // 0x0060219c: addiu $v0, $zero, 1
label_0x6021a0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006021a0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6021c4;                           // 0x006021a4: bnez $v0, 0x6021c4
    a0 = s0;                                                    // 0x006021a8: move $a0, $s0
    func_00623720();  // 623720                                 // 0x006021ac: jal 0x623720
    /* nop */                                                   // 0x006021b0: nop 
    if (v0 == 0) goto label_0x6021c4;                           // 0x006021b4: beqz $v0, 0x6021c4
    /* nop */                                                   // 0x006021b8: nop 
    goto label_0x60227c;                                        // 0x006021bc: b 0x60227c
    v0 = 1;                                                     // 0x006021c0: addiu $v0, $zero, 1
label_0x6021c4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006021c4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6021e8;                           // 0x006021c8: bnez $v0, 0x6021e8
    a0 = s0;                                                    // 0x006021cc: move $a0, $s0
    func_00624330();  // 624330                                 // 0x006021d0: jal 0x624330
    /* nop */                                                   // 0x006021d4: nop 
    if (v0 == 0) goto label_0x6021e8;                           // 0x006021d8: beqz $v0, 0x6021e8
    /* nop */                                                   // 0x006021dc: nop 
    goto label_0x60227c;                                        // 0x006021e0: b 0x60227c
    v0 = 1;                                                     // 0x006021e4: addiu $v0, $zero, 1
label_0x6021e8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006021e8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x60220c;                           // 0x006021ec: bnez $v0, 0x60220c
    a0 = s0;                                                    // 0x006021f0: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x006021f4: jal 0x623e60
    /* nop */                                                   // 0x006021f8: nop 
    if (v0 == 0) goto label_0x60220c;                           // 0x006021fc: beqz $v0, 0x60220c
    /* nop */                                                   // 0x00602200: nop 
    goto label_0x60227c;                                        // 0x00602204: b 0x60227c
    v0 = 1;                                                     // 0x00602208: addiu $v0, $zero, 1
label_0x60220c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0060220c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602230;                           // 0x00602210: bnez $v0, 0x602230
    a0 = s0;                                                    // 0x00602214: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00602218: jal 0x622be0
    a1 = 2;                                                     // 0x0060221c: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x602230;                           // 0x00602220: beqz $v0, 0x602230
    /* nop */                                                   // 0x00602224: nop 
    goto label_0x60227c;                                        // 0x00602228: b 0x60227c
    v0 = 1;                                                     // 0x0060222c: addiu $v0, $zero, 1
label_0x602230:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00602230: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x00602234: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x60227c;                           // 0x00602238: bnez $v0, 0x60227c
    v0 = 0;                                                     // 0x0060223c: move $v0, $zero
    a0 = s0;                                                    // 0x00602240: move $a0, $s0
    func_006232b0();  // 6232b0                                 // 0x00602244: jal 0x6232b0
    a1 = 2;                                                     // 0x00602248: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x60225c;                           // 0x0060224c: beqz $v0, 0x60225c
    v1 = 1;                                                     // 0x00602250: addiu $v1, $zero, 1
    goto label_0x60227c;                                        // 0x00602254: b 0x60227c
    v0 = 1;                                                     // 0x00602258: addiu $v0, $zero, 1
label_0x60225c:
    v0 = 0x74;                                                  // 0x0060225c: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00602260: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00602264: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00602268: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060226c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00602270: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00602274: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00602278: addiu $v0, $zero, 1
label_0x60227c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060227c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00602280: lq $s0, 0($sp)
    return;                                                     // 0x00602284: jr $ra
    sp = sp + 0x20;                                             // 0x00602288: addiu $sp, $sp, 0x20
}