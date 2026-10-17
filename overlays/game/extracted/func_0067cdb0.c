void func_0067cdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067cdb0: addiu $sp, $sp, -0x20
    a1 = 0x24;                                                  // 0x0067cdb4: addiu $a1, $zero, 0x24
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067cdb8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0067cdbc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0067cdc0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067cdc4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0067cdc8: sb $v1, 0x32($a0)
    a1 = 0x76 << 16;                                            // 0x0067cdcc: lui $a1, 0x76
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067cdd0: lw $a2, 0xcb0($a0)
    a1 = 0x00760675;  // a1 + 0x675                             // 0x0067cdd4: addiu $a1, $a1, 0x675
    v1 = 1;                                                     // 0x0067cdd8: addiu $v1, $zero, 1
    a2 = a2 | 0x201;                                            // 0x0067cddc: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x0067cde0: sw $a2, 0xcb0($a0)
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067cde4: lbu $a3, 0xbb0($a0)
    a2 = a3 << 1;                                               // 0x0067cde8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067cdec: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067cdf0: sll $a2, $a2, 5
    a2 = a1 + a2;                                               // 0x0067cdf4: addu $a2, $a1, $a2
    a1 = *(uint8_t*)(a2);                                       // 0x0067cdf8: lbu $a1, 0($a2)
    a1 = a1 & 0xf7;                                             // 0x0067cdfc: andi $a1, $a1, 0xf7
    *(uint8_t*)(a2) = a1;                                       // 0x0067ce00: sb $a1, 0($a2)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067ce04: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67ce48;                          // 0x0067ce08: beq $a1, $v1, 0x67ce48
    s0 = a0;                                                    // 0x0067ce0c: move $s0, $a0
    if (a1 == 0) goto label_0x67ce20;                           // 0x0067ce10: beqz $a1, 0x67ce20
    /* nop */                                                   // 0x0067ce14: nop 
    goto label_0x67ce78;                                        // 0x0067ce18: b 0x67ce78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ce1c: ld $ra, 0x10($sp)
label_0x67ce20:
    v0 = a1 + 1;                                                // 0x0067ce20: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0067ce24: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ce28: sb $v0, 0xa($s0)
    a1 = 0x3e;                                                  // 0x0067ce2c: addiu $a1, $zero, 0x3e
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067ce30: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0067ce34: ori $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067ce38: jal 0x686670
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0067ce3c: sb $v0, 0x115($s0)
    goto label_0x67ce74;                                        // 0x0067ce40: b 0x67ce74
    /* nop */                                                   // 0x0067ce44: nop 
label_0x67ce48:
    v0 = 0x3f80 << 16;                                          // 0x0067ce48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067ce4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ce50: jal 0x55eb00
    /* nop */                                                   // 0x0067ce54: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067ce58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067ce5c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67ce74;                           // 0x0067ce60: blez $v1, 0x67ce74
    a0 = s0;                                                    // 0x0067ce64: move $a0, $s0
    a1 = 4;                                                     // 0x0067ce68: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067ce6c: jal 0x685980
    a2 = 8;                                                     // 0x0067ce70: addiu $a2, $zero, 8
label_0x67ce74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ce74: ld $ra, 0x10($sp)
label_0x67ce78:
    s0 = *(vec128_t*)(sp);                                      // 0x0067ce78: lq $s0, 0($sp)
    return;                                                     // 0x0067ce7c: jr $ra
    sp = sp + 0x20;                                             // 0x0067ce80: addiu $sp, $sp, 0x20
}