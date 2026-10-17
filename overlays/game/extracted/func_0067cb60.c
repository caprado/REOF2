void func_0067cb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067cb60: addiu $sp, $sp, -0x20
    v1 = 0xc;                                                   // 0x0067cb64: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067cb68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067cb6c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067cb70: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067cb74: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x2000;                                           // 0x0067cb78: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0067cb7c: sw $v1, 0xcb0($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0067cb80: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x67cba0;                            // 0x0067cb84: bgtz $v1, 0x67cba0
    s0 = a0;                                                    // 0x0067cb88: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067cb8c: lw $a0, 0xcb0($s0)
    v1 = 0xff;                                                  // 0x0067cb90: addiu $v1, $zero, 0xff
    a0 = a0 | 0x201;                                            // 0x0067cb94: ori $a0, $a0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = a0;                            // 0x0067cb98: sw $a0, 0xcb0($s0)
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0067cb9c: sb $v1, 0x32($s0)
label_0x67cba0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067cba0: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x0067cba4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x67cc04;                          // 0x0067cba8: beq $a0, $v1, 0x67cc04
    /* nop */                                                   // 0x0067cbac: nop 
    if (a0 == 0) goto label_0x67cbc0;                           // 0x0067cbb0: beqz $a0, 0x67cbc0
    /* nop */                                                   // 0x0067cbb4: nop 
    goto label_0x67cd00;                                        // 0x0067cbb8: b 0x67cd00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067cbbc: ld $ra, 0x10($sp)
label_0x67cbc0:
    v0 = a0 + 1;                                                // 0x0067cbc0: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067cbc4: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067cbc8: lh $v0, 0xe($s0)
    if (v0 == 0) goto label_0x67cbec;                           // 0x0067cbcc: beqz $v0, 0x67cbec
    /* nop */                                                   // 0x0067cbd0: nop 
    a0 = s0;                                                    // 0x0067cbd4: move $a0, $s0
    a1 = 0x2c;                                                  // 0x0067cbd8: addiu $a1, $zero, 0x2c
    func_00686670();  // 686670                                 // 0x0067cbdc: jal 0x686670
    a2 = 0;                                                     // 0x0067cbe0: move $a2, $zero
    goto label_0x67ccfc;                                        // 0x0067cbe4: b 0x67ccfc
    /* nop */                                                   // 0x0067cbe8: nop 
label_0x67cbec:
    a0 = s0;                                                    // 0x0067cbec: move $a0, $s0
    a1 = 0x21;                                                  // 0x0067cbf0: addiu $a1, $zero, 0x21
    func_00686670();  // 686670                                 // 0x0067cbf4: jal 0x686670
    a2 = 0;                                                     // 0x0067cbf8: move $a2, $zero
    goto label_0x67ccfc;                                        // 0x0067cbfc: b 0x67ccfc
    /* nop */                                                   // 0x0067cc00: nop 
label_0x67cc04:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x0067cc04: lhu $v1, 0x546($s0)
    v0 = 0x3f80 << 16;                                          // 0x0067cc08: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067cc0c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0067cc10: move $a0, $s0
    v0 = v1 & 0xffdf;                                           // 0x0067cc14: andi $v0, $v1, 0xffdf
    func_0055eb00();  // 55eb00                                 // 0x0067cc18: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0067cc1c: sh $v0, 0x546($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067cc20: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067cc24: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67cca0;                           // 0x0067cc28: blez $v1, 0x67cca0
    /* nop */                                                   // 0x0067cc2c: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067cc30: lw $v1, 0xcb0($s0)
    v0 = -0x2001;                                               // 0x0067cc34: addiu $v0, $zero, -0x2001
    v0 = v1 & v0;                                               // 0x0067cc38: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067cc3c: sw $v0, 0xcb0($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0067cc40: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x67cc64;                           // 0x0067cc44: blez $v0, 0x67cc64
    a0 = s0;                                                    // 0x0067cc48: move $a0, $s0
    a0 = s0;                                                    // 0x0067cc4c: move $a0, $s0
    a1 = 4;                                                     // 0x0067cc50: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cc54: jal 0x685980
    a2 = 1;                                                     // 0x0067cc58: addiu $a2, $zero, 1
    goto label_0x67ccfc;                                        // 0x0067cc5c: b 0x67ccfc
    /* nop */                                                   // 0x0067cc60: nop 
label_0x67cc64:
    func_00688010();  // 688010                                 // 0x0067cc64: jal 0x688010
    /* nop */                                                   // 0x0067cc68: nop 
    if (v0 == 0) goto label_0x67cc8c;                           // 0x0067cc6c: beqz $v0, 0x67cc8c
    a0 = s0;                                                    // 0x0067cc70: move $a0, $s0
    a0 = s0;                                                    // 0x0067cc74: move $a0, $s0
    a1 = 4;                                                     // 0x0067cc78: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cc7c: jal 0x685980
    a2 = 0xa;                                                   // 0x0067cc80: addiu $a2, $zero, 0xa
    goto label_0x67ccfc;                                        // 0x0067cc84: b 0x67ccfc
    /* nop */                                                   // 0x0067cc88: nop 
label_0x67cc8c:
    a1 = 4;                                                     // 0x0067cc8c: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x0067cc90: jal 0x685980
    a2 = 0;                                                     // 0x0067cc94: move $a2, $zero
    goto label_0x67ccfc;                                        // 0x0067cc98: b 0x67ccfc
    /* nop */                                                   // 0x0067cc9c: nop 
label_0x67cca0:
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0067cca0: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x67ccfc;                           // 0x0067cca4: beqz $v1, 0x67ccfc
    /* nop */                                                   // 0x0067cca8: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067ccac: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0067ccb0: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067ccb4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0067ccb8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x67ccfc;                          // 0x0067ccbc: bc1t 0x67ccfc
    /* nop */                                                   // 0x0067ccc0: nop 
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x0067ccc4: sh $zero, 0x10($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0067ccc8: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x67ccf4;                           // 0x0067cccc: blez $v0, 0x67ccf4
    a0 = s0;                                                    // 0x0067ccd0: move $a0, $s0
    v0 = v0 + -0x1f4;                                           // 0x0067ccd4: addiu $v0, $v0, -0x1f4
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0067ccd8: sh $v0, 0x540($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0067ccdc: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x67ccf0;                            // 0x0067cce0: bgtz $v0, 0x67ccf0
    /* nop */                                                   // 0x0067cce4: nop 
    v0 = 1;                                                     // 0x0067cce8: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0067ccec: sh $v0, 0x540($s0)
label_0x67ccf0:
    a0 = s0;                                                    // 0x0067ccf0: move $a0, $s0
label_0x67ccf4:
    func_0067a600();  // 67a600                                 // 0x0067ccf4: jal 0x67a600
    /* nop */                                                   // 0x0067ccf8: nop 
label_0x67ccfc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ccfc: ld $ra, 0x10($sp)
label_0x67cd00:
    s0 = *(vec128_t*)(sp);                                      // 0x0067cd00: lq $s0, 0($sp)
    return;                                                     // 0x0067cd04: jr $ra
    sp = sp + 0x20;                                             // 0x0067cd08: addiu $sp, $sp, 0x20
}