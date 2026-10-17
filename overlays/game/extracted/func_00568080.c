void func_00568080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00568080: addiu $sp, $sp, -0x20
    v0 = 7;                                                     // 0x00568084: addiu $v0, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00568088: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056808c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00568090: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x56818c;                          // 0x00568094: beq $v1, $v0, 0x56818c
    s0 = a0;                                                    // 0x00568098: move $s0, $a0
    v0 = 4;                                                     // 0x0056809c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x56813c;                          // 0x005680a0: beq $v1, $v0, 0x56813c
    v0 = 3;                                                     // 0x005680a4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x56812c;                          // 0x005680a8: beq $v1, $v0, 0x56812c
    a0 = s0;                                                    // 0x005680ac: move $a0, $s0
    v0 = 2;                                                     // 0x005680b0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x56812c;                          // 0x005680b4: beq $v1, $v0, 0x56812c
    /* nop */                                                   // 0x005680b8: nop 
    if (v1 == 0) goto label_0x5680cc;                           // 0x005680bc: beqz $v1, 0x5680cc
    /* nop */                                                   // 0x005680c0: nop 
    goto label_0x5681f0;                                        // 0x005680c4: b 0x5681f0
    v0 = 0;                                                     // 0x005680c8: move $v0, $zero
label_0x5680cc:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005680cc: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x005680d0: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x005680d4: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x005680d8: lui $v1, 0x73
    v1 = 0x00728fd0;  // v1 + -0x7030                           // 0x005680dc: addiu $v1, $v1, -0x7030
    v0 = 1;                                                     // 0x005680e0: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x005680e4: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x005680e8: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005680ec: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x005680f0: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005680f4: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x005680f8: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x005680fc: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x568118;                          // 0x00568100: bne $v1, $v0, 0x568118
    /* nop */                                                   // 0x00568104: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568108: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x0056810c: ori $v0, $v0, 0x200
    goto label_0x5681ec;                                        // 0x00568110: b 0x5681ec
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568114: sw $v0, 0xbbc($s0)
label_0x568118:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00568118: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x0056811c: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568120: and $v0, $v1, $v0
    goto label_0x5681ec;                                        // 0x00568124: b 0x5681ec
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00568128: sw $v0, 0xbbc($s0)
label_0x56812c:
    func_00636960();  // 636960                                 // 0x0056812c: jal 0x636960
    /* nop */                                                   // 0x00568130: nop 
    goto label_0x5681ec;                                        // 0x00568134: b 0x5681ec
    /* nop */                                                   // 0x00568138: nop 
label_0x56813c:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0056813c: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x00568140: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x5681ec;                           // 0x00568144: bnez $v0, 0x5681ec
    /* nop */                                                   // 0x00568148: nop 
    func_00636960();  // 636960                                 // 0x0056814c: jal 0x636960
    /* nop */                                                   // 0x00568150: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00568154: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00568158: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x5681ec;                            // 0x0056815c: bgtz $v0, 0x5681ec
    /* nop */                                                   // 0x00568160: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00568164: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00568168: slti $at, $v0, 2
    if (at != 0) goto label_0x5681ec;                           // 0x0056816c: bnez $at, 0x5681ec
    v0 = 5;                                                     // 0x00568170: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x00568174: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00568178: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x0056817c: jal 0x65d140
    a1 = 1;                                                     // 0x00568180: addiu $a1, $zero, 1
    goto label_0x5681f0;                                        // 0x00568184: b 0x5681f0
    v0 = 1;                                                     // 0x00568188: addiu $v0, $zero, 1
label_0x56818c:
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0056818c: lbu $v1, 0xcea($s0)
    v0 = v1 & 0x80;                                             // 0x00568190: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x5681ec;                           // 0x00568194: beqz $v0, 0x5681ec
    v0 = v1 & 0x40;                                             // 0x00568198: andi $v0, $v1, 0x40
    if (v0 == 0) goto label_0x5681ec;                           // 0x0056819c: beqz $v0, 0x5681ec
    at = 0x31 << 16;                                            // 0x005681a0: lui $at, 0x31
    a1 = 0x1e;                                                  // 0x005681a4: addiu $a1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x005681a8: lbu $a2, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x005681ac: addiu $v1, $zero, 0x3c
    v0 = 1;                                                     // 0x005681b0: addiu $v0, $zero, 1
    if (a2 == 0) a1 = v1;                                       // 0x005681b4: movz $a1, $v1, $a2
    *(uint8_t*)((s0) + 0x32) = a1;                              // 0x005681b8: sb $a1, 0x32($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x005681bc: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x005681c0: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x005681c4: sb $v1, 0xcea($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005681c8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005681cc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005681d0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005681d4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005681d8: sb $zero, 0xb($s0)
    func_006407b0();  // 6407b0                                 // 0x005681dc: jal 0x6407b0
    a0 = s0;                                                    // 0x005681e0: move $a0, $s0
    goto label_0x5681f0;                                        // 0x005681e4: b 0x5681f0
    v0 = 1;                                                     // 0x005681e8: addiu $v0, $zero, 1
label_0x5681ec:
    v0 = 0;                                                     // 0x005681ec: move $v0, $zero
label_0x5681f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005681f0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005681f4: lq $s0, 0($sp)
    return;                                                     // 0x005681f8: jr $ra
    sp = sp + 0x20;                                             // 0x005681fc: addiu $sp, $sp, 0x20
}