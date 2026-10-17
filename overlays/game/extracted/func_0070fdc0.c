void func_0070fdc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070fdc0: addiu $sp, $sp, -0x20
    a2 = a1 & 0xff;                                             // 0x0070fdc4: andi $a2, $a1, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070fdc8: sd $ra, 0x10($sp)
    a1 = 0x3e;                                                  // 0x0070fdcc: addiu $a1, $zero, 0x3e
    *(vec128_t*)(sp) = s0;                                      // 0x0070fdd0: sq $s0, 0($sp)
    a3 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0070fdd4: lw $a3, -0x6144($gp)
    goto label_0x70fe10;                                        // 0x0070fdd8: b 0x70fe10
    s0 = 0;                                                     // 0x0070fddc: move $s0, $zero
label_0x70fde0:
    v1 = *(int8_t*)(a3);                                        // 0x0070fde0: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x70fe0c;                           // 0x0070fde4: beqz $v1, 0x70fe0c
    /* nop */                                                   // 0x0070fde8: nop 
    v1 = *(uint8_t*)((a3) + 3);                                 // 0x0070fdec: lbu $v1, 3($a3)
    if (v1 != a1) goto label_0x70fe0c;                          // 0x0070fdf0: bne $v1, $a1, 0x70fe0c
    /* nop */                                                   // 0x0070fdf4: nop 
    v1 = *(uint8_t*)((a3) + 4);                                 // 0x0070fdf8: lbu $v1, 4($a3)
    if (v1 != a2) goto label_0x70fe0c;                          // 0x0070fdfc: bne $v1, $a2, 0x70fe0c
    /* nop */                                                   // 0x0070fe00: nop 
    goto label_0x70fe18;                                        // 0x0070fe04: b 0x70fe18
    s0 = a3;                                                    // 0x0070fe08: move $s0, $a3
label_0x70fe0c:
    a3 = *(int32_t*)((a3) + 0x1c);                              // 0x0070fe0c: lw $a3, 0x1c($a3)
label_0x70fe10:
    if (a3 != 0) goto label_0x70fde0;                           // 0x0070fe10: bnez $a3, 0x70fde0
    /* nop */                                                   // 0x0070fe14: nop 
label_0x70fe18:
    if (s0 == 0) goto label_0x70fe70;                           // 0x0070fe18: beqz $s0, 0x70fe70
    /* nop */                                                   // 0x0070fe1c: nop 
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x0070fe20: lh $v1, 0xe($a0)
    v1 = v1 + -1;                                               // 0x0070fe24: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0070fe28: sh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x0070fe2c: sh $zero, 0x94($s0)
    *(uint16_t*)((s0) + 0x92) = 0;                              // 0x0070fe30: sh $zero, 0x92($s0)
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x0070fe34: sh $zero, 0x90($s0)
    a1 = *(uint8_t*)((a0) + 0xc56);                             // 0x0070fe38: lbu $a1, 0xc56($a0)
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0070fe3c: lw $v1, -0x6124($gp)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0070fe40: sltu $at, $a1, $v1
    if (at == 0) goto label_0x70fe60;                           // 0x0070fe44: beqz $at, 0x70fe60
    v1 = 3;                                                     // 0x0070fe48: addiu $v1, $zero, 3
    a1 = (int64_t)a1 << 0x38;                                   // 0x0070fe4c: dsll32 $a1, $a1, 0x18
    func_0057df80();  // 57df80                                 // 0x0070fe50: jal 0x57df80
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0070fe54: dsra32 $a1, $a1, 0x18
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0070fe58: sh $v0, 0x92($s0)
    v1 = 3;                                                     // 0x0070fe5c: addiu $v1, $zero, 3
label_0x70fe60:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0070fe60: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0070fe64: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0070fe68: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0070fe6c: sb $zero, 9($s0)
label_0x70fe70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070fe70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070fe74: lq $s0, 0($sp)
    return;                                                     // 0x0070fe78: jr $ra
    sp = sp + 0x20;                                             // 0x0070fe7c: addiu $sp, $sp, 0x20
}