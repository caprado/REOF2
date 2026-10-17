void func_006370e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006370e0: addiu $sp, $sp, -0x50
    v1 = 3;                                                     // 0x006370e4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006370e8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006370ec: sq $s1, 0x20($sp)
    s1 = a0;                                                    // 0x006370f0: move $s1, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006370f4: sq $s0, 0x10($sp)
    a0 = a1 & 0xff;                                             // 0x006370f8: andi $a0, $a1, 0xff
    s0 = a2;                                                    // 0x006370fc: move $s0, $a2
    if (a0 == v1) goto label_0x63724c;                          // 0x00637100: beq $a0, $v1, 0x63724c
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00637104: swc1 $f20, 0($sp)
    v1 = 2;                                                     // 0x00637108: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6371ec;                          // 0x0063710c: beq $a0, $v1, 0x6371ec
    v1 = 1;                                                     // 0x00637110: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x637160;                          // 0x00637114: beq $a0, $v1, 0x637160
    /* nop */                                                   // 0x00637118: nop 
    if (a0 == 0) goto label_0x63712c;                           // 0x0063711c: beqz $a0, 0x63712c
    /* nop */                                                   // 0x00637120: nop 
    goto label_0x6372a8;                                        // 0x00637124: b 0x6372a8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00637128: ld $ra, 0x30($sp)
label_0x63712c:
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x0063712c: lwc1 $f0, 0x38($s1)
    v0 = 0x4248 << 16;                                          // 0x00637130: lui $v0, 0x4248
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00637134: mtc1 $v0, $f12
    a0 = sp + 0x40;                                             // 0x00637138: addiu $a0, $sp, 0x40
    a1 = s1;                                                    // 0x0063713c: move $a1, $s1
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x00637140: swc1 $f0, 0x40($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00637144: lwc1 $f0, 0x3c($s1)
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x00637148: swc1 $f0, 0x44($sp)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0063714c: lwc1 $f0, 0x40($s1)
    func_005ae270();  // 5ae270                                 // 0x00637150: jal 0x5ae270
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x00637154: swc1 $f0, 0x48($sp)
    goto label_0x6372a4;                                        // 0x00637158: b 0x6372a4
    /* nop */                                                   // 0x0063715c: nop 
label_0x637160:
    v0 = 0x4238 << 16;                                          // 0x00637160: lui $v0, 0x4238
    v1 = s0 & 0xff;                                             // 0x00637164: andi $v1, $s0, 0xff
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00637168: mtc1 $v0, $f20
    v0 = 6;                                                     // 0x0063716c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x637184;                          // 0x00637170: bne $v1, $v0, 0x637184
    v0 = 0x40e0 << 16;                                          // 0x00637174: lui $v0, 0x40e0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00637178: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063717c: nop 
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x00637180: add.s $f20, $f20, $f0
label_0x637184:
    func_003430c0();  // 3430c0                                 // 0x00637184: jal 0x3430c0
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x00637188: lh $a0, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0x1b4);  // Load float            // 0x0063718c: lwc1 $f2, 0x1b4($s1)
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x00637190: lwc1 $f1, 0x38($s1)
    FPU_F2 = FPU_F20 + FPU_F2;                                  // 0x00637194: add.s $f2, $f20, $f2
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00637198: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063719c: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x006371a0: swc1 $f0, 0x40($sp)
    func_00343100();  // 343100                                 // 0x006371a4: jal 0x343100
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x006371a8: lh $a0, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0x1b4);  // Load float            // 0x006371ac: lwc1 $f2, 0x1b4($s1)
    v0 = 0x4248 << 16;                                          // 0x006371b0: lui $v0, 0x4248
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006371b4: lwc1 $f1, 0x40($s1)
    a2 = s0;                                                    // 0x006371b8: move $a2, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006371bc: mtc1 $v0, $f12
    a0 = sp + 0x40;                                             // 0x006371c0: addiu $a0, $sp, 0x40
    a1 = s1;                                                    // 0x006371c4: move $a1, $s1
    FPU_F2 = FPU_F20 + FPU_F2;                                  // 0x006371c8: add.s $f2, $f20, $f2
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006371cc: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006371d0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x006371d4: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x006371d8: lwc1 $f0, 0x3c($s1)
    func_005ae270();  // 5ae270                                 // 0x006371dc: jal 0x5ae270
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x006371e0: swc1 $f0, 0x44($sp)
    goto label_0x6372a4;                                        // 0x006371e4: b 0x6372a4
    /* nop */                                                   // 0x006371e8: nop 
label_0x6371ec:
    func_003430c0();  // 3430c0                                 // 0x006371ec: jal 0x3430c0
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x006371f0: lh $a0, 0x92($s1)
    v0 = 0x4238 << 16;                                          // 0x006371f4: lui $v0, 0x4238
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006371f8: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x006371fc: lwc1 $f1, 0x38($s1)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00637200: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00637204: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x00637208: swc1 $f0, 0x40($sp)
    func_00343100();  // 343100                                 // 0x0063720c: jal 0x343100
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x00637210: lh $a0, 0x92($s1)
    v0 = 0x4238 << 16;                                          // 0x00637214: lui $v0, 0x4238
    a0 = sp + 0x40;                                             // 0x00637218: addiu $a0, $sp, 0x40
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0063721c: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00637220: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x00637224: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00637228: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x0063722c: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00637230: lwc1 $f0, 0x3c($s1)
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x00637234: swc1 $f0, 0x44($sp)
    a2 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00637238: lbu $a2, 0xcc0($s1)
    func_005ae9f0();  // 5ae9f0                                 // 0x0063723c: jal 0x5ae9f0
    a1 = s1;                                                    // 0x00637240: move $a1, $s1
    goto label_0x6372a4;                                        // 0x00637244: b 0x6372a4
    /* nop */                                                   // 0x00637248: nop 
label_0x63724c:
    func_003430c0();  // 3430c0                                 // 0x0063724c: jal 0x3430c0
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x00637250: lh $a0, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0x1b4);  // Load float            // 0x00637254: lwc1 $f2, 0x1b4($s1)
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x00637258: lwc1 $f1, 0x38($s1)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0063725c: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00637260: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x00637264: swc1 $f0, 0x40($sp)
    func_00343100();  // 343100                                 // 0x00637268: jal 0x343100
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x0063726c: lh $a0, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0x1b4);  // Load float            // 0x00637270: lwc1 $f2, 0x1b4($s1)
    v0 = 0x4270 << 16;                                          // 0x00637274: lui $v0, 0x4270
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00637278: lwc1 $f1, 0x40($s1)
    a2 = s0;                                                    // 0x0063727c: move $a2, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00637280: mtc1 $v0, $f12
    a0 = sp + 0x40;                                             // 0x00637284: addiu $a0, $sp, 0x40
    a1 = s1;                                                    // 0x00637288: move $a1, $s1
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0063728c: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00637290: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x00637294: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00637298: lwc1 $f0, 0x3c($s1)
    func_005ae270();  // 5ae270                                 // 0x0063729c: jal 0x5ae270
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x006372a0: swc1 $f0, 0x44($sp)
label_0x6372a4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006372a4: ld $ra, 0x30($sp)
label_0x6372a8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006372a8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006372ac: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006372b0: lq $s0, 0x10($sp)
    return;                                                     // 0x006372b4: jr $ra
    sp = sp + 0x50;                                             // 0x006372b8: addiu $sp, $sp, 0x50
}