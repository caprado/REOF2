void func_005e3170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e3170: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e3174: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e3178: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e317c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e3180: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e31f8;                          // 0x005e3184: beq $a1, $v1, 0x5e31f8
    s0 = a0;                                                    // 0x005e3188: move $s0, $a0
    if (a1 == 0) goto label_0x5e319c;                           // 0x005e318c: beqz $a1, 0x5e319c
    /* nop */                                                   // 0x005e3190: nop 
    goto label_0x5e3228;                                        // 0x005e3194: b 0x5e3228
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e3198: ld $ra, 0x10($sp)
label_0x5e319c:
    v0 = a1 + 1;                                                // 0x005e319c: addiu $v0, $a1, 1
    a1 = 0xf;                                                   // 0x005e31a0: addiu $a1, $zero, 0xf
    func_005e3fc0();  // 5e3fc0                                 // 0x005e31a4: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e31a8: sb $v0, 0xa($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005e31ac: lh $a1, 0x92($s0)
    a0 = 0x38 << 16;                                            // 0x005e31b0: lui $a0, 0x38
    v1 = 0x76 << 16;                                            // 0x005e31b4: lui $v1, 0x76
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x005e31b8: addiu $a0, $a0, 0x7a90
    a2 = 0xff;                                                  // 0x005e31bc: addiu $a2, $zero, 0xff
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005e31c0: addiu $v1, $v1, 0x675
    a1 = a1 + -0x8000;                                          // 0x005e31c4: addiu $a1, $a1, -0x8000
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x005e31c8: sh $a1, 0x92($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e31cc: lbu $a1, 0xbb0($s0)
    a0 = a0 + a1;                                               // 0x005e31d0: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a2;                                       // 0x005e31d4: sb $a2, 0($a0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005e31d8: sh $zero, 0xc4c($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e31dc: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x005e31e0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005e31e4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005e31e8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005e31ec: addu $v1, $v1, $a0
    goto label_0x5e3224;                                        // 0x005e31f0: b 0x5e3224
    *(uint8_t*)(v1) = 0;                                        // 0x005e31f4: sb $zero, 0($v1)
label_0x5e31f8:
    v0 = 0x3f80 << 16;                                          // 0x005e31f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e31fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e3200: jal 0x55eb00
    /* nop */                                                   // 0x005e3204: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e3208: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e320c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e3224;                           // 0x005e3210: blez $v1, 0x5e3224
    a0 = s0;                                                    // 0x005e3214: move $a0, $s0
    a1 = 1;                                                     // 0x005e3218: addiu $a1, $zero, 1
    func_005e3b10();  // 5e3b10                                 // 0x005e321c: jal 0x5e3b10
    a2 = 4;                                                     // 0x005e3220: addiu $a2, $zero, 4
label_0x5e3224:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e3224: ld $ra, 0x10($sp)
label_0x5e3228:
    s0 = *(vec128_t*)(sp);                                      // 0x005e3228: lq $s0, 0($sp)
    return;                                                     // 0x005e322c: jr $ra
    sp = sp + 0x20;                                             // 0x005e3230: addiu $sp, $sp, 0x20
}