void func_005fbce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005fbce0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005fbce4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fbce8: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x005fbcec: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005fbcf0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005fbcf4: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005fbcf8: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005fbcfc: ori $v0, $v0, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005fbd00: sw $v0, 0xcb0($a0)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x005fbd04: lhu $v0, 0x546($a0)
    v0 = v0 | 4;                                                // 0x005fbd08: ori $v0, $v0, 4
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005fbd0c: sh $v0, 0x546($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005fbd10: lbu $v0, 0xa($a0)
    if (v0 == a2) goto label_0x5fbd5c;                          // 0x005fbd14: beq $v0, $a2, 0x5fbd5c
    s0 = a0;                                                    // 0x005fbd18: move $s0, $a0
    if (v0 == 0) goto label_0x5fbd2c;                           // 0x005fbd1c: beqz $v0, 0x5fbd2c
    /* nop */                                                   // 0x005fbd20: nop 
    goto label_0x5fbdec;                                        // 0x005fbd24: b 0x5fbdec
    /* nop */                                                   // 0x005fbd28: nop 
label_0x5fbd2c:
    v0 = v0 + 1;                                                // 0x005fbd2c: addiu $v0, $v0, 1
    v1 = 0x3c;                                                  // 0x005fbd30: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005fbd34: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005fbd38: sh $zero, 0x540($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005fbd3c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fbd40: div $zero, $v1, $v0
    /* nop */                                                   // 0x005fbd44: nop 
    /* nop */                                                   // 0x005fbd48: nop 
    v0 = lo;                                                    // 0x005fbd4c: mflo $v0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005fbd50: sh $v0, 0xc($s0)
    goto label_0x5fbdec;                                        // 0x005fbd54: b 0x5fbdec
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fbd58: sh $v0, 0xe($s0)
label_0x5fbd5c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005fbd5c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005fbd60: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005fbd64: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005fbd68: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005fbd6c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5fbdbc;                            // 0x005fbd70: bgtz $v0, 0x5fbdbc
    a1 = 5;                                                     // 0x005fbd74: addiu $a1, $zero, 5
    func_005fc950();  // 5fc950                                 // 0x005fbd78: jal 0x5fc950
    /* nop */                                                   // 0x005fbd7c: nop 
    a3 = 2;                                                     // 0x005fbd80: addiu $a3, $zero, 2
    v0 = 0x76 << 16;                                            // 0x005fbd84: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x005fbd88: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x005fbd8c: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005fbd90: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x005fbd94: move $a0, $s0
    a1 = 0x32;                                                  // 0x005fbd98: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x005fbd9c: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005fbda0: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005fbda4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005fbda8: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005fbdac: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005fbdb0: sb $a3, 0($v0)
    goto label_0x5fbdec;                                        // 0x005fbdb4: b 0x5fbdec
    /* nop */                                                   // 0x005fbdb8: nop 
label_0x5fbdbc:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005fbdbc: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005fbdc0: lh $v0, 0xc($s0)
    v1 = a0 << 8;                                               // 0x005fbdc4: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005fbdc8: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005fbdcc: div $zero, $v1, $v0
    /* nop */                                                   // 0x005fbdd0: nop 
    /* nop */                                                   // 0x005fbdd4: nop 
    v0 = lo;                                                    // 0x005fbdd8: mflo $v0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005fbddc: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005fbde0: sb $v0, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005fbde4: sb $v0, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005fbde8: sb $v0, 0xce7($s0)
label_0x5fbdec:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005fbdec: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005fbdf0: jal 0x55eb00
    a0 = s0;                                                    // 0x005fbdf4: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fbdf8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fbdfc: lq $s0, 0($sp)
    return;                                                     // 0x005fbe00: jr $ra
    sp = sp + 0x20;                                             // 0x005fbe04: addiu $sp, $sp, 0x20
}