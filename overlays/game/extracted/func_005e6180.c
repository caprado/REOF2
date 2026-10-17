void func_005e6180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6180: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005e6184: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6188: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e618c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e6190: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e6230;                          // 0x005e6194: beq $a1, $v1, 0x5e6230
    s0 = a0;                                                    // 0x005e6198: move $s0, $a0
    v1 = 1;                                                     // 0x005e619c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e61e0;                          // 0x005e61a0: beq $a1, $v1, 0x5e61e0
    /* nop */                                                   // 0x005e61a4: nop 
    if (a1 == 0) goto label_0x5e61b8;                           // 0x005e61a8: beqz $a1, 0x5e61b8
    /* nop */                                                   // 0x005e61ac: nop 
    goto label_0x5e6270;                                        // 0x005e61b0: b 0x5e6270
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e61b4: ld $ra, 0x10($sp)
label_0x5e61b8:
    v0 = a1 + 1;                                                // 0x005e61b8: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x005e61bc: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e61c0: sb $v0, 0xa($s0)
    a1 = 3;                                                     // 0x005e61c4: addiu $a1, $zero, 3
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e61c8: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005e61cc: andi $v0, $v0, 0xfe
    func_005e94f0();  // 5e94f0                                 // 0x005e61d0: jal 0x5e94f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e61d4: sb $v0, 0x115($s0)
    goto label_0x5e626c;                                        // 0x005e61d8: b 0x5e626c
    /* nop */                                                   // 0x005e61dc: nop 
label_0x5e61e0:
    v0 = 0x3f80 << 16;                                          // 0x005e61e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e61e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e61e8: jal 0x55eb00
    /* nop */                                                   // 0x005e61ec: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e61f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e61f4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e626c;                           // 0x005e61f8: blez $v1, 0x5e626c
    /* nop */                                                   // 0x005e61fc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e6200: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005e6204: move $a0, $s0
    a1 = 4;                                                     // 0x005e6208: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x005e620c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x005e6210: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6214: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e6218: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x005e621c: addiu $v0, $v0, -0x8000
    func_005e94f0();  // 5e94f0                                 // 0x005e6220: jal 0x5e94f0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005e6224: sh $v0, 0x92($s0)
    goto label_0x5e626c;                                        // 0x005e6228: b 0x5e626c
    /* nop */                                                   // 0x005e622c: nop 
label_0x5e6230:
    v0 = 0x3f80 << 16;                                          // 0x005e6230: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6234: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6238: jal 0x55eb00
    /* nop */                                                   // 0x005e623c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e6240: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e6244: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e626c;                           // 0x005e6248: blez $v1, 0x5e626c
    /* nop */                                                   // 0x005e624c: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e6250: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005e6254: move $a0, $s0
    a1 = 1;                                                     // 0x005e6258: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x005e625c: addiu $a2, $zero, 2
    v0 = v0 | 1;                                                // 0x005e6260: ori $v0, $v0, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e6264: jal 0x5e90d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e6268: sb $v0, 0x115($s0)
label_0x5e626c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e626c: ld $ra, 0x10($sp)
label_0x5e6270:
    s0 = *(vec128_t*)(sp);                                      // 0x005e6270: lq $s0, 0($sp)
    return;                                                     // 0x005e6274: jr $ra
    sp = sp + 0x20;                                             // 0x005e6278: addiu $sp, $sp, 0x20
}