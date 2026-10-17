void func_0065a100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0065a100: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0065a104: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065a108: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065a10c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0065a110: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0065a114: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0065a118: lw $s0, 0x24($a0)
    if (s0 != 0) goto label_0x65a12c;                           // 0x0065a11c: bnez $s0, 0x65a12c
    s1 = 0;                                                     // 0x0065a120: move $s1, $zero
    goto label_0x65a294;                                        // 0x0065a124: b 0x65a294
    v0 = 0;                                                     // 0x0065a128: move $v0, $zero
label_0x65a12c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0065a12c: lbu $v0, 2($s0)
    if (v0 == 0) goto label_0x65a140;                           // 0x0065a130: beqz $v0, 0x65a140
    v0 = 0;                                                     // 0x0065a134: move $v0, $zero
    goto label_0x65a298;                                        // 0x0065a138: b 0x65a298
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065a13c: ld $ra, 0x30($sp)
label_0x65a140:
    func_0057e660();  // 57e660                                 // 0x0065a140: jal 0x57e660
    /* nop */                                                   // 0x0065a144: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0065a148: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0065a14c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x65a160;                           // 0x0065a150: bnez $v0, 0x65a160
    a0 = s0;                                                    // 0x0065a154: move $a0, $s0
    goto label_0x65a294;                                        // 0x0065a158: b 0x65a294
    v0 = 0;                                                     // 0x0065a15c: move $v0, $zero
label_0x65a160:
    func_0063c8e0();  // 63c8e0                                 // 0x0065a160: jal 0x63c8e0
    /* nop */                                                   // 0x0065a164: nop 
    v0 = v0 & 0xff;                                             // 0x0065a168: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x65a17c;                           // 0x0065a16c: beqz $v0, 0x65a17c
    /* nop */                                                   // 0x0065a170: nop 
    goto label_0x65a294;                                        // 0x0065a174: b 0x65a294
    v0 = 0;                                                     // 0x0065a178: move $v0, $zero
label_0x65a17c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0065a17c: lbu $v1, 0x54b($s0)
    v0 = 0x1a;                                                  // 0x0065a180: addiu $v0, $zero, 0x1a
    if (v1 != v0) goto label_0x65a194;                          // 0x0065a184: bne $v1, $v0, 0x65a194
    v0 = 0;                                                     // 0x0065a188: move $v0, $zero
    goto label_0x65a294;                                        // 0x0065a18c: b 0x65a294
    /* nop */                                                   // 0x0065a190: nop 
label_0x65a194:
    a3 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0065a194: lw $a3, -0x6144($gp)
    a0 = 1;                                                     // 0x0065a198: addiu $a0, $zero, 1
    a1 = 2;                                                     // 0x0065a19c: addiu $a1, $zero, 2
    goto label_0x65a224;                                        // 0x0065a1a0: b 0x65a224
    a2 = 0x12;                                                  // 0x0065a1a4: addiu $a2, $zero, 0x12
label_0x65a1a8:
    if (a3 == s2) goto label_0x65a220;                          // 0x0065a1a8: beq $a3, $s2, 0x65a220
    /* nop */                                                   // 0x0065a1ac: nop 
    v0 = *(int8_t*)(a3);                                        // 0x0065a1b0: lb $v0, 0($a3)
    if (v0 == 0) goto label_0x65a220;                           // 0x0065a1b4: beqz $v0, 0x65a220
    /* nop */                                                   // 0x0065a1b8: nop 
    v0 = *(int8_t*)((a3) + 1);                                  // 0x0065a1bc: lb $v0, 1($a3)
    if (v0 == 0) goto label_0x65a220;                           // 0x0065a1c0: beqz $v0, 0x65a220
    /* nop */                                                   // 0x0065a1c4: nop 
    v0 = *(uint8_t*)((a3) + 3);                                 // 0x0065a1c8: lbu $v0, 3($a3)
    if (v0 != a2) goto label_0x65a220;                          // 0x0065a1cc: bne $v0, $a2, 0x65a220
    /* nop */                                                   // 0x0065a1d0: nop 
    v0 = *(uint16_t*)((s2) + 0xbd2);                            // 0x0065a1d4: lhu $v0, 0xbd2($s2)
    if (v0 != 0) goto label_0x65a220;                           // 0x0065a1d8: bnez $v0, 0x65a220
    /* nop */                                                   // 0x0065a1dc: nop 
    v0 = *(uint8_t*)((a3) + 8);                                 // 0x0065a1e0: lbu $v0, 8($a3)
    if (v0 != a1) goto label_0x65a220;                          // 0x0065a1e4: bne $v0, $a1, 0x65a220
    /* nop */                                                   // 0x0065a1e8: nop 
    v0 = *(uint8_t*)((a3) + 9);                                 // 0x0065a1ec: lbu $v0, 9($a3)
    if (v0 != a0) goto label_0x65a220;                          // 0x0065a1f0: bne $v0, $a0, 0x65a220
    /* nop */                                                   // 0x0065a1f4: nop 
    v1 = *(uint8_t*)((a3) + 0xd24);                             // 0x0065a1f8: lbu $v1, 0xd24($a3)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x0065a1fc: lbu $v0, 3($s0)
    v1 = v1 + -1;                                               // 0x0065a200: addiu $v1, $v1, -1
    if (v1 != v0) goto label_0x65a220;                          // 0x0065a204: bne $v1, $v0, 0x65a220
    /* nop */                                                   // 0x0065a208: nop 
    v0 = *(uint8_t*)((a3) + 0xd25);                             // 0x0065a20c: lbu $v0, 0xd25($a3)
    v0 = a0 << v0;                                              // 0x0065a210: sllv $v0, $a0, $v0
    v0 = v0 & 0xff;                                             // 0x0065a214: andi $v0, $v0, 0xff
    v0 = s1 | v0;                                               // 0x0065a218: or $v0, $s1, $v0
    s1 = v0 & 0xff;                                             // 0x0065a21c: andi $s1, $v0, 0xff
label_0x65a220:
    a3 = *(int32_t*)((a3) + 0x1c);                              // 0x0065a220: lw $a3, 0x1c($a3)
label_0x65a224:
    if (a3 != 0) goto label_0x65a1a8;                           // 0x0065a224: bnez $a3, 0x65a1a8
    /* nop */                                                   // 0x0065a228: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0065a22c: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0065a230: lh $v0, 0x92($s2)
    v0 = v1 - v0;                                               // 0x0065a234: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x0065a238: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0065a23c: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x4000) ? 1 : 0;                                // 0x0065a240: slti $v0, $v1, -0x4000
    if (v0 != 0) goto label_0x65a25c;                           // 0x0065a244: bnez $v0, 0x65a25c
    a1 = 0;                                                     // 0x0065a248: move $a1, $zero
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x0065a24c: slti $at, $v1, 0x4001
    if (at == 0) goto label_0x65a25c;                           // 0x0065a250: beqz $at, 0x65a25c
    /* nop */                                                   // 0x0065a254: nop 
    a1 = 1;                                                     // 0x0065a258: addiu $a1, $zero, 1
label_0x65a25c:
    v1 = (int64_t)a1 << 0x38;                                   // 0x0065a25c: dsll32 $v1, $a1, 0x18
    v0 = 1;                                                     // 0x0065a260: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065a264: dsra32 $v1, $v1, 0x18
    a0 = s1 & 0xff;                                             // 0x0065a268: andi $a0, $s1, 0xff
    v1 = v0 << v1;                                              // 0x0065a26c: sllv $v1, $v0, $v1
    v1 = a0 & v1;                                               // 0x0065a270: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x65a284;                           // 0x0065a274: beqz $v1, 0x65a284
    /* nop */                                                   // 0x0065a278: nop 
    goto label_0x65a294;                                        // 0x0065a27c: b 0x65a294
    v0 = 0;                                                     // 0x0065a280: move $v0, $zero
label_0x65a284:
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0065a284: lbu $v1, 3($s0)
    v1 = v1 + 1;                                                // 0x0065a288: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xd24) = v1;                             // 0x0065a28c: sb $v1, 0xd24($s2)
    *(uint8_t*)((s2) + 0xd25) = a1;                             // 0x0065a290: sb $a1, 0xd25($s2)
label_0x65a294:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065a294: ld $ra, 0x30($sp)
label_0x65a298:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065a298: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065a29c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065a2a0: lq $s0, 0($sp)
    return;                                                     // 0x0065a2a4: jr $ra
    sp = sp + 0x40;                                             // 0x0065a2a8: addiu $sp, $sp, 0x40
}