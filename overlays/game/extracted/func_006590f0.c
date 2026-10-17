void func_006590f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006590f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006590f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006590f8: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x006590fc: lbu $a1, 8($a0)
    s0 = a0;                                                    // 0x00659100: move $s0, $a0
    a0 = 1;                                                     // 0x00659104: addiu $a0, $zero, 1
    if (a1 != a0) goto label_0x6591b4;                          // 0x00659108: bne $a1, $a0, 0x6591b4
    v1 = 2;                                                     // 0x0065910c: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00659110: lbu $a0, 9($s0)
    v1 = 4;                                                     // 0x00659114: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x65914c;                          // 0x00659118: bne $a0, $v1, 0x65914c
    v1 = 7;                                                     // 0x0065911c: addiu $v1, $zero, 7
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x00659120: lh $v1, 0xbf4($s0)
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x00659124: slti $at, $v1, -0x3fff
    if (at != 0) goto label_0x659140;                           // 0x00659128: bnez $at, 0x659140
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x0065912c: slti $at, $v1, 0x4001
    if (at == 0) goto label_0x659144;                           // 0x00659130: beqz $at, 0x659144
    v1 = 1;                                                     // 0x00659134: addiu $v1, $zero, 1
    goto label_0x6591e4;                                        // 0x00659138: b 0x6591e4
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065913c: sb $zero, 0xb($s0)
label_0x659140:
    v1 = 1;                                                     // 0x00659140: addiu $v1, $zero, 1
label_0x659144:
    goto label_0x6591e4;                                        // 0x00659144: b 0x6591e4
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00659148: sb $v1, 0xb($s0)
label_0x65914c:
    if (a0 != v1) goto label_0x6591e4;                          // 0x0065914c: bne $a0, $v1, 0x6591e4
    /* nop */                                                   // 0x00659150: nop 
    a0 = s0 + 0x38;                                             // 0x00659154: addiu $a0, $s0, 0x38
    func_0058a330();  // 58a330                                 // 0x00659158: jal 0x58a330
    a1 = sp + 0x20;                                             // 0x0065915c: addiu $a1, $sp, 0x20
    v1 = v0 & 0xff;                                             // 0x00659160: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6591e4;                           // 0x00659164: beqz $v1, 0x6591e4
    a0 = s0 + 0x38;                                             // 0x00659168: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0065916c: jal 0x349ed0
    a1 = sp + 0x20;                                             // 0x00659170: addiu $a1, $sp, 0x20
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00659174: lh $v1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00659178: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0065917c: dsra32 $a0, $a0, 0x10
    v1 = a0 - v1;                                               // 0x00659180: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x00659184: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00659188: dsra32 $v1, $v1, 0x10
    at = (v1 < -0x3fff) ? 1 : 0;                                // 0x0065918c: slti $at, $v1, -0x3fff
    if (at != 0) goto label_0x6591a8;                           // 0x00659190: bnez $at, 0x6591a8
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x00659194: slti $at, $v1, 0x4001
    if (at == 0) goto label_0x6591ac;                           // 0x00659198: beqz $at, 0x6591ac
    v1 = 1;                                                     // 0x0065919c: addiu $v1, $zero, 1
    goto label_0x6591e4;                                        // 0x006591a0: b 0x6591e4
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006591a4: sb $zero, 0xb($s0)
label_0x6591a8:
    v1 = 1;                                                     // 0x006591a8: addiu $v1, $zero, 1
label_0x6591ac:
    goto label_0x6591e4;                                        // 0x006591ac: b 0x6591e4
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006591b0: sb $v1, 0xb($s0)
label_0x6591b4:
    if (a1 != v1) goto label_0x6591e4;                          // 0x006591b4: bne $a1, $v1, 0x6591e4
    /* nop */                                                   // 0x006591b8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006591bc: lbu $v1, 9($s0)
    if (v1 != a0) goto label_0x6591e4;                          // 0x006591c0: bne $v1, $a0, 0x6591e4
    /* nop */                                                   // 0x006591c4: nop 
    a0 = *(uint8_t*)((s0) + 0xd24);                             // 0x006591c8: lbu $a0, 0xd24($s0)
    v1 = *(uint8_t*)((s0) + 0xd25);                             // 0x006591cc: lbu $v1, 0xd25($s0)
    a0 = a0 & 0xf;                                              // 0x006591d0: andi $a0, $a0, 0xf
    a0 = a0 << 4;                                               // 0x006591d4: sll $a0, $a0, 4
    v1 = v1 & 0xf;                                              // 0x006591d8: andi $v1, $v1, 0xf
    v1 = a0 | v1;                                               // 0x006591dc: or $v1, $a0, $v1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006591e0: sb $v1, 0xb($s0)
label_0x6591e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006591e4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006591e8: lq $s0, 0($sp)
    return;                                                     // 0x006591ec: jr $ra
    sp = sp + 0x30;                                             // 0x006591f0: addiu $sp, $sp, 0x30
}