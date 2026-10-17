void func_00543940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x00543940: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00543944: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00543948: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054394c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00543950: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00543954: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00543958: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054395c: sq $s2, 0x20($sp)
    a0 = -2;                                                    // 0x00543960: addiu $a0, $zero, -2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543964: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00543968: sq $s0, 0($sp)
    func_001b5010();  // 1b5010                                 // 0x0054396c: jal 0x1b5010
    s0 = a2;                                                    // 0x00543970: move $s0, $a2
    func_001b4fd0();  // 1b4fd0                                 // 0x00543974: jal 0x1b4fd0
    a0 = 0x1c;                                                  // 0x00543978: addiu $a0, $zero, 0x1c
    func_001b5040();  // 1b5040                                 // 0x0054397c: jal 0x1b5040
    a0 = 0;                                                     // 0x00543980: move $a0, $zero
    s0 = s4 + s0;                                               // 0x00543984: addu $s0, $s4, $s0
    s1 = 0x11e;                                                 // 0x00543988: addiu $s1, $zero, 0x11e
    goto label_0x543a1c;                                        // 0x0054398c: b 0x543a1c
    s3 = s4;                                                    // 0x00543990: move $s3, $s4
label_0x543994:
    func_001c1a10();  // 1c1a10                                 // 0x00543994: jal 0x1c1a10
    a0 = s3;                                                    // 0x00543998: move $a0, $s3
    a1 = v0;                                                    // 0x0054399c: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005439a0: jal 0x10ac68
    a0 = sp + 0x70;                                             // 0x005439a4: addiu $a0, $sp, 0x70
    func_0010ae00();  // 10ae00                                 // 0x005439a8: jal 0x10ae00
    a0 = sp + 0x70;                                             // 0x005439ac: addiu $a0, $sp, 0x70
    v1 = v0 << 3;                                               // 0x005439b0: sll $v1, $v0, 3
    a0 = 0x280;                                                 // 0x005439b4: addiu $a0, $zero, 0x280
    v0 = v1 - v0;                                               // 0x005439b8: subu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005439bc: sll $v0, $v0, 1
    v0 = a0 - v0;                                               // 0x005439c0: subu $v0, $a0, $v0
    if (v0 >= 0) goto label_0x5439d4;                           // 0x005439c4: bgez $v0, 0x5439d4
    s2 = v0 >> 1;                                               // 0x005439c8: sra $s2, $v0, 1
    v0 = v0 + 1;                                                // 0x005439cc: addiu $v0, $v0, 1
    s2 = v0 >> 1;                                               // 0x005439d0: sra $s2, $v0, 1
label_0x5439d4:
    v0 = *(uint8_t*)((s5) + 0xc);                               // 0x005439d4: lbu $v0, 0xc($s5)
    v0 = v0 + s4;                                               // 0x005439d8: addu $v0, $v0, $s4
    if (s3 != v0) goto label_0x5439f8;                          // 0x005439dc: bne $s3, $v0, 0x5439f8
    v0 = 0x8080 << 16;                                          // 0x005439e0: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x005439e4: lui $v0, 0x8000
    func_001b5050();  // 1b5050                                 // 0x005439e8: jal 0x1b5050
    a0 = 0x80008080;  // v0 | 0x8080                            // 0x005439ec: ori $a0, $v0, 0x8080
    goto label_0x543a04;                                        // 0x005439f0: b 0x543a04
    a0 = s2;                                                    // 0x005439f4: move $a0, $s2
label_0x5439f8:
    func_001b5050();  // 1b5050                                 // 0x005439f8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005439fc: ori $a0, $v0, 0x8080
    a0 = s2;                                                    // 0x00543a00: move $a0, $s2
label_0x543a04:
    func_001b4ff0();  // 1b4ff0                                 // 0x00543a04: jal 0x1b4ff0
    a1 = s1;                                                    // 0x00543a08: move $a1, $s1
    func_001b5090();  // 1b5090                                 // 0x00543a0c: jal 0x1b5090
    a0 = sp + 0x70;                                             // 0x00543a10: addiu $a0, $sp, 0x70
    s1 = s1 + 0x18;                                             // 0x00543a14: addiu $s1, $s1, 0x18
    s3 = s3 + 1;                                                // 0x00543a18: addiu $s3, $s3, 1
label_0x543a1c:
    v1 = (s3 < s0) ? 1 : 0;                                     // 0x00543a1c: slt $v1, $s3, $s0
    if (v1 != 0) goto label_0x543994;                           // 0x00543a20: bnez $v1, 0x543994
    /* nop */                                                   // 0x00543a24: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00543a28: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00543a2c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00543a30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00543a34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00543a38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543a3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543a40: lq $s0, 0($sp)
    return;                                                     // 0x00543a44: jr $ra
    sp = sp + 0xf0;                                             // 0x00543a48: addiu $sp, $sp, 0xf0
}