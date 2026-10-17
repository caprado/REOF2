void func_0058d130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0058d130: lbu $v1, 9($a0)
    v0 = 0x002497a0;  // gp-0x7950                              // 0x0058d134: addiu $v0, $gp, -0x7950
    v1 = v1 << 2;                                               // 0x0058d138: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058d13c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058d140: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0058d144: jr $v0
    /* nop */                                                   // 0x0058d148: nop 
    /* nop */                                                   // 0x0058d14c: nop 
    sp = sp + -0x20;                                            // 0x0058d150: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x0058d154: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058d158: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x0058d15c: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x0058d160: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0058d164: sb $a1, 0x32($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0058d168: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0058d16c: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0058d170: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0058d174: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x301;                                            // 0x0058d178: ori $a1, $a1, 0x301
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0058d17c: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058d180: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x58d228;                          // 0x0058d184: beq $a1, $v1, 0x58d228
    s0 = a0;                                                    // 0x0058d188: move $s0, $a0
    v1 = 1;                                                     // 0x0058d18c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x58d210;                          // 0x0058d190: beq $a1, $v1, 0x58d210
    /* nop */                                                   // 0x0058d194: nop 
    if (a1 == 0) goto label_0x58d1a8;                           // 0x0058d198: beqz $a1, 0x58d1a8
    v1 = a1 + 1;                                                // 0x0058d19c: addiu $v1, $a1, 1
    goto label_0x58d248;                                        // 0x0058d1a0: b 0x58d248
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d1a4: ld $ra, 0x10($sp)
label_0x58d1a8:
    v0 = 0xf;                                                   // 0x0058d1a8: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058d1ac: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0058d1b0: sh $zero, 0x540($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0058d1b4: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x58d1cc;                          // 0x0058d1b8: bne $v1, $v0, 0x58d1cc
    /* nop */                                                   // 0x0058d1bc: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0058d1c0: lh $v0, 0x92($s0)
    v0 = v0 + -0x416b;                                          // 0x0058d1c4: addiu $v0, $v0, -0x416b
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0058d1c8: sh $v0, 0x92($s0)
label_0x58d1cc:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058d1cc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0058d1d0: move $a0, $s0
    func_0058d9d0();  // 58d9d0                                 // 0x0058d1d4: jal 0x58d9d0
    a1 = 0x10;                                                  // 0x0058d1d8: addiu $a1, $zero, 0x10
    func_0055efb0();  // 55efb0                                 // 0x0058d1dc: jal 0x55efb0
    a0 = s0;                                                    // 0x0058d1e0: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0058d1e4: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0058d1e8: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0058d1ec: addiu $v1, $v1, 0x675
    a2 = 1;                                                     // 0x0058d1f0: addiu $a2, $zero, 1
    a0 = a1 << 1;                                               // 0x0058d1f4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0058d1f8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0058d1fc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0058d200: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x0058d204: sb $a2, 0($v1)
    goto label_0x58d244;                                        // 0x0058d208: b 0x58d244
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0058d20c: sb $zero, 0xbbb($s0)
label_0x58d210:
    v0 = 0x3f80 << 16;                                          // 0x0058d210: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058d214: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058d218: jal 0x55eb00
    /* nop */                                                   // 0x0058d21c: nop 
    goto label_0x58d244;                                        // 0x0058d220: b 0x58d244
    /* nop */                                                   // 0x0058d224: nop 
label_0x58d228:
    v0 = 1;                                                     // 0x0058d228: addiu $v0, $zero, 1
    a1 = 0x10;                                                  // 0x0058d22c: addiu $a1, $zero, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058d230: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058d234: jal 0x58d9d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0058d238: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0058d23c: jal 0x55efb0
    a0 = s0;                                                    // 0x0058d240: move $a0, $s0
label_0x58d244:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058d244: ld $ra, 0x10($sp)
label_0x58d248:
    s0 = *(vec128_t*)(sp);                                      // 0x0058d248: lq $s0, 0($sp)
    return;                                                     // 0x0058d24c: jr $ra
    sp = sp + 0x20;                                             // 0x0058d250: addiu $sp, $sp, 0x20
}