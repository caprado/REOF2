void func_00678a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678a10: addiu $sp, $sp, -0x20
    v0 = 0x73 << 16;                                            // 0x00678a14: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678a18: sd $ra, 0x10($sp)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x00678a1c: addiu $v0, $v0, 0x5194
    *(vec128_t*)(sp) = s0;                                      // 0x00678a20: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x00678a24: lbu $a1, 0xbb9($a0)
    v1 = a1 << 1;                                               // 0x00678a28: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00678a2c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00678a30: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00678a34: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00678a38: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00678a3c: jal 0x55eb00
    s0 = a0;                                                    // 0x00678a40: move $s0, $a0
    a0 = s0;                                                    // 0x00678a44: move $a0, $s0
    func_006154c0();  // 6154c0                                 // 0x00678a48: jal 0x6154c0
    a1 = 1;                                                     // 0x00678a4c: addiu $a1, $zero, 1
    v1 = *(int16_t*)((s0) + 0xbf6);                             // 0x00678a50: lh $v1, 0xbf6($s0)
    if (v1 >= 0) goto label_0x678a64;                           // 0x00678a54: bgez $v1, 0x678a64
    v0 = v1 >> 2;                                               // 0x00678a58: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x00678a5c: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x00678a60: sra $v0, $v0, 2
label_0x678a64:
    a2 = (int64_t)v0 << 0x30;                                   // 0x00678a64: dsll32 $a2, $v0, 0x10
    a0 = s0;                                                    // 0x00678a68: move $a0, $s0
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00678a6c: dsra32 $a2, $a2, 0x10
    func_00614d70();  // 614d70                                 // 0x00678a70: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00678a74: addiu $a1, $s0, 0xc60
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00678a78: lh $v1, 0xc($s0)
    if (v1 > 0) goto label_0x678a9c;                            // 0x00678a7c: bgtz $v1, 0x678a9c
    a0 = s0;                                                    // 0x00678a80: move $a0, $s0
    func_00687ad0();  // 687ad0                                 // 0x00678a84: jal 0x687ad0
    /* nop */                                                   // 0x00678a88: nop 
    if (v0 == 0) goto label_0x678ab8;                           // 0x00678a8c: beqz $v0, 0x678ab8
    /* nop */                                                   // 0x00678a90: nop 
    goto label_0x678b04;                                        // 0x00678a94: b 0x678b04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678a98: ld $ra, 0x10($sp)
label_0x678a9c:
    v1 = v1 + -1;                                               // 0x00678a9c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00678aa0: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00678aa4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00678aa8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x678ab8;                            // 0x00678aac: bgtz $v1, 0x678ab8
    /* nop */                                                   // 0x00678ab0: nop 
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00678ab4: sh $zero, 0xc($s0)
label_0x678ab8:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00678ab8: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00678abc: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x678adc;                           // 0x00678ac0: bnez $v1, 0x678adc
    a0 = s0;                                                    // 0x00678ac4: move $a0, $s0
    a1 = 1;                                                     // 0x00678ac8: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00678acc: jal 0x685980
    a2 = 0;                                                     // 0x00678ad0: move $a2, $zero
    goto label_0x678b00;                                        // 0x00678ad4: b 0x678b00
    /* nop */                                                   // 0x00678ad8: nop 
label_0x678adc:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00678adc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00678ae0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00678ae4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00678ae8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00678aec: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x678b00;                            // 0x00678af0: bgtz $v1, 0x678b00
    a0 = s0;                                                    // 0x00678af4: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00678af8: jal 0x685230
    /* nop */                                                   // 0x00678afc: nop 
label_0x678b00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678b00: ld $ra, 0x10($sp)
label_0x678b04:
    s0 = *(vec128_t*)(sp);                                      // 0x00678b04: lq $s0, 0($sp)
    return;                                                     // 0x00678b08: jr $ra
    sp = sp + 0x20;                                             // 0x00678b0c: addiu $sp, $sp, 0x20
}