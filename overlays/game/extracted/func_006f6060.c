void func_006f6060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f6060: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x006f6064: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6068: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f606c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f6070: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f6144;                          // 0x006f6074: beq $a1, $v1, 0x6f6144
    s0 = a0;                                                    // 0x006f6078: move $s0, $a0
    v1 = 2;                                                     // 0x006f607c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6f6100;                          // 0x006f6080: beq $a1, $v1, 0x6f6100
    v1 = 1;                                                     // 0x006f6084: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f60bc;                          // 0x006f6088: beq $a1, $v1, 0x6f60bc
    /* nop */                                                   // 0x006f608c: nop 
    if (a1 == 0) goto label_0x6f60a0;                           // 0x006f6090: beqz $a1, 0x6f60a0
    /* nop */                                                   // 0x006f6094: nop 
    goto label_0x6f61b4;                                        // 0x006f6098: b 0x6f61b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f609c: ld $ra, 0x10($sp)
label_0x6f60a0:
    v0 = a1 + 1;                                                // 0x006f60a0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f60a4: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x006f60a8: addiu $a1, $zero, 0x11
    func_006f7500();  // 6f7500                                 // 0x006f60ac: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f60b0: sb $v0, 0xa($s0)
    goto label_0x6f61b0;                                        // 0x006f60b4: b 0x6f61b0
    /* nop */                                                   // 0x006f60b8: nop 
label_0x6f60bc:
    v0 = 0x3f80 << 16;                                          // 0x006f60bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f60c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f60c4: jal 0x55eb00
    /* nop */                                                   // 0x006f60c8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f60cc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f60d0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f61b0;                           // 0x006f60d4: blez $v1, 0x6f61b0
    /* nop */                                                   // 0x006f60d8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f60dc: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f60e0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f60e4: move $a0, $s0
    a1 = 0x14;                                                  // 0x006f60e8: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x006f60ec: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f60f0: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f60f4: sb $v0, 0xa($s0)
    goto label_0x6f61b0;                                        // 0x006f60f8: b 0x6f61b0
    /* nop */                                                   // 0x006f60fc: nop 
label_0x6f6100:
    v0 = 0x3f80 << 16;                                          // 0x006f6100: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6104: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f6108: jal 0x55eb00
    /* nop */                                                   // 0x006f610c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f6110: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f6114: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f61b0;                           // 0x006f6118: blez $v1, 0x6f61b0
    /* nop */                                                   // 0x006f611c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f6120: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f6124: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f6128: move $a0, $s0
    a1 = 0x17;                                                  // 0x006f612c: addiu $a1, $zero, 0x17
    v0 = v0 + 1;                                                // 0x006f6130: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f6134: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f6138: sb $v0, 0xa($s0)
    goto label_0x6f61b0;                                        // 0x006f613c: b 0x6f61b0
    /* nop */                                                   // 0x006f6140: nop 
label_0x6f6144:
    v0 = 0x3f80 << 16;                                          // 0x006f6144: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6148: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f614c: jal 0x55eb00
    /* nop */                                                   // 0x006f6150: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f6154: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f6158: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6f61b0;                           // 0x006f615c: blez $v1, 0x6f61b0
    /* nop */                                                   // 0x006f6160: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006f6164: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006f6168: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x006f616c: addiu $v0, $v0, 0x674
    a2 = 1;                                                     // 0x006f6170: addiu $a2, $zero, 1
    v1 = a0 << 1;                                               // 0x006f6174: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006f6178: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006f617c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006f6180: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006f6184: lbu $v0, 0($v0)
    if (v0 != a2) goto label_0x6f61a4;                          // 0x006f6188: bne $v0, $a2, 0x6f61a4
    a0 = s0;                                                    // 0x006f618c: move $a0, $s0
    a0 = s0;                                                    // 0x006f6190: move $a0, $s0
    func_006f7030();  // 6f7030                                 // 0x006f6194: jal 0x6f7030
    a1 = 4;                                                     // 0x006f6198: addiu $a1, $zero, 4
    goto label_0x6f61b0;                                        // 0x006f619c: b 0x6f61b0
    /* nop */                                                   // 0x006f61a0: nop 
label_0x6f61a4:
    a1 = 4;                                                     // 0x006f61a4: addiu $a1, $zero, 4
    func_006f7030();  // 6f7030                                 // 0x006f61a8: jal 0x6f7030
    a2 = 0;                                                     // 0x006f61ac: move $a2, $zero
label_0x6f61b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f61b0: ld $ra, 0x10($sp)
label_0x6f61b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006f61b4: lq $s0, 0($sp)
    return;                                                     // 0x006f61b8: jr $ra
    sp = sp + 0x20;                                             // 0x006f61bc: addiu $sp, $sp, 0x20
}