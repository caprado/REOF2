void func_005ffdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ffdf0: addiu $sp, $sp, -0x30
    v0 = 0x36 << 16;                                            // 0x005ffdf4: lui $v0, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ffdf8: sd $ra, 0x20($sp)
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x005ffdfc: addiu $v0, $v0, 0x2c70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ffe00: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ffe04: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ffe08: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0xfd1);                             // 0x005ffe0c: lbu $a1, 0xfd1($a0)
    v1 = a1 << 4;                                               // 0x005ffe10: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x005ffe14: subu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005ffe18: sll $v1, $v1, 3
    func_00600450();  // 600450                                 // 0x005ffe1c: jal 0x600450
    s0 = v0 + v1;                                               // 0x005ffe20: addu $s0, $v0, $v1
    if (v0 != 0) goto label_0x5fff90;                           // 0x005ffe24: bnez $v0, 0x5fff90
    v1 = 1;                                                     // 0x005ffe28: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s1) + 0xfee);                             // 0x005ffe2c: lbu $v0, 0xfee($s1)
    a1 = 1;                                                     // 0x005ffe30: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x5fff0c;                          // 0x005ffe34: beq $v0, $a1, 0x5fff0c
    /* nop */                                                   // 0x005ffe38: nop 
    if (v0 == 0) goto label_0x5ffe4c;                           // 0x005ffe3c: beqz $v0, 0x5ffe4c
    /* nop */                                                   // 0x005ffe40: nop 
    goto label_0x5fff80;                                        // 0x005ffe44: b 0x5fff80
    a0 = s1;                                                    // 0x005ffe48: move $a0, $s1
label_0x5ffe4c:
    v0 = *(uint16_t*)((s0) + 0x54);                             // 0x005ffe4c: lhu $v0, 0x54($s0)
    if (v0 == 0) goto label_0x5ffec8;                           // 0x005ffe50: beqz $v0, 0x5ffec8
    /* nop */                                                   // 0x005ffe54: nop 
    *(uint16_t*)((s1) + 0xff0) = v0;                            // 0x005ffe58: sh $v0, 0xff0($s1)
    v1 = 0xff;                                                  // 0x005ffe5c: addiu $v1, $zero, 0xff
    a0 = *(uint16_t*)((s0) + 0x56);                             // 0x005ffe60: lhu $a0, 0x56($s0)
    v0 = 0x800 << 16;                                           // 0x005ffe64: lui $v0, 0x800
    *(uint16_t*)((s1) + 0xff2) = a0;                            // 0x005ffe68: sh $a0, 0xff2($s1)
    *(uint8_t*)((s1) + 0x1167) = a1;                            // 0x005ffe6c: sb $a1, 0x1167($s1)
    *(uint8_t*)((s1) + 0xfe8) = a1;                             // 0x005ffe70: sb $a1, 0xfe8($s1)
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x005ffe74: sb $v1, 0xfd3($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x005ffe78: lw $v1, 0xbb8($s1)
    v0 = v1 & v0;                                               // 0x005ffe7c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5ffeb8;                           // 0x005ffe80: bnez $v0, 0x5ffeb8
    /* nop */                                                   // 0x005ffe84: nop 
    v1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x005ffe88: lbu $v1, 0xfd3($s1)
    v0 = 8;                                                     // 0x005ffe8c: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5ffeac;                          // 0x005ffe90: beq $v1, $v0, 0x5ffeac
    v1 = 8;                                                     // 0x005ffe94: addiu $v1, $zero, 8
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x005ffe98: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005ffe9c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005ffea0: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005ffea4: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x005ffea8: sb $zero, 0xfd4($s1)
label_0x5ffeac:
    v0 = 1;                                                     // 0x005ffeac: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x005ffeb0: sb $v1, 0xfd3($s1)
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005ffeb4: sb $v0, 1($s1)
label_0x5ffeb8:
    v0 = *(uint8_t*)((s1) + 0xfee);                             // 0x005ffeb8: lbu $v0, 0xfee($s1)
    v0 = v0 + 1;                                                // 0x005ffebc: addiu $v0, $v0, 1
    goto label_0x5fff7c;                                        // 0x005ffec0: b 0x5fff7c
    *(uint8_t*)((s1) + 0xfee) = v0;                             // 0x005ffec4: sb $v0, 0xfee($s1)
label_0x5ffec8:
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x005ffec8: lw $v1, 0xbb8($s1)
    v0 = 0x800 << 16;                                           // 0x005ffecc: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x005ffed0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5fff7c;                           // 0x005ffed4: bnez $v0, 0x5fff7c
    /* nop */                                                   // 0x005ffed8: nop 
    v0 = *(uint8_t*)((s1) + 0xfd3);                             // 0x005ffedc: lbu $v0, 0xfd3($s1)
    if (v0 == 0) goto label_0x5ffefc;                           // 0x005ffee0: beqz $v0, 0x5ffefc
    /* nop */                                                   // 0x005ffee4: nop 
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x005ffee8: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005ffeec: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005ffef0: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005ffef4: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x005ffef8: sb $zero, 0xfd4($s1)
label_0x5ffefc:
    *(uint8_t*)((s1) + 0xfd3) = 0;                              // 0x005ffefc: sb $zero, 0xfd3($s1)
    v0 = 1;                                                     // 0x005fff00: addiu $v0, $zero, 1
    goto label_0x5fff7c;                                        // 0x005fff04: b 0x5fff7c
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005fff08: sb $v0, 1($s1)
label_0x5fff0c:
    v0 = *(int8_t*)((s1) + 0xfe8);                              // 0x005fff0c: lb $v0, 0xfe8($s1)
    if (v0 != 0) goto label_0x5fff7c;                           // 0x005fff10: bnez $v0, 0x5fff7c
    /* nop */                                                   // 0x005fff14: nop 
    a0 = *(uint16_t*)((s0) + 0x54);                             // 0x005fff18: lhu $a0, 0x54($s0)
    v1 = 0xff;                                                  // 0x005fff1c: addiu $v1, $zero, 0xff
    v0 = 0x800 << 16;                                           // 0x005fff20: lui $v0, 0x800
    *(uint16_t*)((s1) + 0xff0) = a0;                            // 0x005fff24: sh $a0, 0xff0($s1)
    a0 = *(uint16_t*)((s0) + 0x56);                             // 0x005fff28: lhu $a0, 0x56($s0)
    *(uint16_t*)((s1) + 0xff2) = a0;                            // 0x005fff2c: sh $a0, 0xff2($s1)
    *(uint8_t*)((s1) + 0x1167) = a1;                            // 0x005fff30: sb $a1, 0x1167($s1)
    *(uint8_t*)((s1) + 0xfe8) = a1;                             // 0x005fff34: sb $a1, 0xfe8($s1)
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x005fff38: sb $v1, 0xfd3($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x005fff3c: lw $v1, 0xbb8($s1)
    v0 = v1 & v0;                                               // 0x005fff40: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5fff7c;                           // 0x005fff44: bnez $v0, 0x5fff7c
    /* nop */                                                   // 0x005fff48: nop 
    v1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x005fff4c: lbu $v1, 0xfd3($s1)
    v0 = 8;                                                     // 0x005fff50: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5fff70;                          // 0x005fff54: beq $v1, $v0, 0x5fff70
    v1 = 8;                                                     // 0x005fff58: addiu $v1, $zero, 8
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x005fff5c: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005fff60: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005fff64: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005fff68: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x005fff6c: sb $zero, 0xfd4($s1)
label_0x5fff70:
    v0 = 1;                                                     // 0x005fff70: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xfd3) = v1;                             // 0x005fff74: sb $v1, 0xfd3($s1)
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x005fff78: sb $v0, 1($s1)
label_0x5fff7c:
    a0 = s1;                                                    // 0x005fff7c: move $a0, $s1
label_0x5fff80:
    func_006005d0();  // 6005d0                                 // 0x005fff80: jal 0x6005d0
    a1 = s1 + 0x10c0;                                           // 0x005fff84: addiu $a1, $s1, 0x10c0
    goto label_0x5fffc8;                                        // 0x005fff88: b 0x5fffc8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fff8c: ld $ra, 0x20($sp)
label_0x5fff90:
    if (v0 != v1) goto label_0x5fffa4;                          // 0x005fff90: bne $v0, $v1, 0x5fffa4
    /* nop */                                                   // 0x005fff94: nop 
    v0 = 3;                                                     // 0x005fff98: addiu $v0, $zero, 3
    goto label_0x5fffb8;                                        // 0x005fff9c: b 0x5fffb8
    *(uint8_t*)((s1) + 0xfeb) = v0;                             // 0x005fffa0: sb $v0, 0xfeb($s1)
label_0x5fffa4:
    v0 = 4;                                                     // 0x005fffa4: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0xfeb) = v0;                             // 0x005fffa8: sb $v0, 0xfeb($s1)
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005fffac: sh $zero, 0x540($s1)
    func_00600f60();  // 600f60                                 // 0x005fffb0: jal 0x600f60
    a0 = *(uint8_t*)((s1) + 0xfd1);                             // 0x005fffb4: lbu $a0, 0xfd1($s1)
label_0x5fffb8:
    a0 = s1;                                                    // 0x005fffb8: move $a0, $s1
    func_00663d10();  // 663d10                                 // 0x005fffbc: jal 0x663d10
    a1 = 0;                                                     // 0x005fffc0: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005fffc4: ld $ra, 0x20($sp)
label_0x5fffc8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005fffc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fffcc: lq $s0, 0($sp)
    return;                                                     // 0x005fffd0: jr $ra
    sp = sp + 0x30;                                             // 0x005fffd4: addiu $sp, $sp, 0x30
}