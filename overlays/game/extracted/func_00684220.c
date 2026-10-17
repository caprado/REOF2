void func_00684220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00684220: addiu $sp, $sp, -0x40
    v0 = 0x4294 << 16;                                          // 0x00684224: lui $v0, 0x4294
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00684228: sd $ra, 0x20($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068422c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00684230: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00684234: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00684238: lwc1 $f1, 0x1e4($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068423c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6842c8;                         // 0x00684240: bc1f 0x6842c8
    s1 = a0;                                                    // 0x00684244: move $s1, $a0
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x00684248: sw $zero, 0x34($sp)
    v0 = 0x4780 << 16;                                          // 0x0068424c: lui $v0, 0x4780
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x00684250: sw $zero, 0x30($sp)
    v1 = 0x72 << 16;                                            // 0x00684254: lui $v1, 0x72
    a1 = *(int16_t*)((s1) + 0xc);                               // 0x00684258: lh $a1, 0xc($s1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068425c: mtc1 $v0, $f0
    v1 = 0x00726d10;  // v1 + 0x6d10                            // 0x00684260: addiu $v1, $v1, 0x6d10
    s0 = sp + 0x38;                                             // 0x00684264: addiu $s0, $sp, 0x38
    a0 = sp + 0x30;                                             // 0x00684268: addiu $a0, $sp, 0x30
    v0 = a1 << 2;                                               // 0x0068426c: sll $v0, $a1, 2
    v0 = v1 + v0;                                               // 0x00684270: addu $v0, $v1, $v0
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x00684274: lwc1 $f1, 0($v0)
    *(float*)(s0) = FPU_F1;  // Store float                     // 0x00684278: swc1 $f1, 0($s0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x0068427c: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00684280: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00684284: mtc1 $v0, $f2
    /* nop */                                                   // 0x00684288: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0068428c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00684290: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00684294: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00684298: nop 
    /* nop */                                                   // 0x0068429c: nop 
    func_00191970();  // 191970                                 // 0x006842a0: jal 0x191970
    /* nop */                                                   // 0x006842a4: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x006842a8: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006842ac: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006842b0: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006842b4: swc1 $f0, 0x38($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x006842b8: lwc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006842bc: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006842c0: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006842c4: swc1 $f0, 0x40($s1)
label_0x6842c8:
    v0 = 0x3f80 << 16;                                          // 0x006842c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006842cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006842d0: jal 0x55eb00
    a0 = s1;                                                    // 0x006842d4: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x006842d8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006842dc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x68430c;                           // 0x006842e0: blez $v1, 0x68430c
    /* nop */                                                   // 0x006842e4: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x006842e8: lbu $v0, 0x115($s1)
    a1 = 1;                                                     // 0x006842ec: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x006842f0: move $a0, $s1
    a2 = a1;                                                    // 0x006842f4: move $a2, $a1
    v0 = v0 | 1;                                                // 0x006842f8: ori $v0, $v0, 1
    func_00685980();  // 685980                                 // 0x006842fc: jal 0x685980
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x00684300: sb $v0, 0x115($s1)
    goto label_0x684340;                                        // 0x00684304: b 0x684340
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00684308: ld $ra, 0x20($sp)
label_0x68430c:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x0068430c: lwc1 $f1, 0x1e4($s1)
    v1 = 0x4298 << 16;                                          // 0x00684310: lui $v1, 0x4298
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00684314: mtc1 $v1, $f0
    /* nop */                                                   // 0x00684318: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068431c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x68433c;                          // 0x00684320: bc1t 0x68433c
    /* nop */                                                   // 0x00684324: nop 
    *(uint8_t*)((s1) + 0x32) = 0;                               // 0x00684328: sb $zero, 0x32($s1)
    v1 = -0x202;                                                // 0x0068432c: addiu $v1, $zero, -0x202
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x00684330: lw $a0, 0xcb0($s1)
    v1 = a0 & v1;                                               // 0x00684334: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x00684338: sw $v1, 0xcb0($s1)
label_0x68433c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068433c: ld $ra, 0x20($sp)
label_0x684340:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00684340: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00684344: lq $s0, 0($sp)
    return;                                                     // 0x00684348: jr $ra
    sp = sp + 0x40;                                             // 0x0068434c: addiu $sp, $sp, 0x40
}