void func_005ff150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ff150: addiu $sp, $sp, -0x20
    v1 = 0xd;                                                   // 0x005ff154: addiu $v1, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ff158: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ff15c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005ff160: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5ff244;                          // 0x005ff164: beq $a1, $v1, 0x5ff244
    s0 = a0;                                                    // 0x005ff168: move $s0, $a0
    v1 = 0xc;                                                   // 0x005ff16c: addiu $v1, $zero, 0xc
    if (a1 == v1) goto label_0x5ff1d8;                          // 0x005ff170: beq $a1, $v1, 0x5ff1d8
    v1 = 0xb;                                                   // 0x005ff174: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x5ff1b0;                          // 0x005ff178: beq $a1, $v1, 0x5ff1b0
    /* nop */                                                   // 0x005ff17c: nop 
    v1 = 0xa;                                                   // 0x005ff180: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5ff194;                          // 0x005ff184: beq $a1, $v1, 0x5ff194
    /* nop */                                                   // 0x005ff188: nop 
    goto label_0x5ff274;                                        // 0x005ff18c: b 0x5ff274
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ff190: ld $ra, 0x10($sp)
label_0x5ff194:
    v0 = a1 + 1;                                                // 0x005ff194: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff198: mtc1 $zero, $f12
    a1 = 0x15;                                                  // 0x005ff19c: addiu $a1, $zero, 0x15
    func_005fea40();  // 5fea40                                 // 0x005ff1a0: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ff1a4: sb $v0, 0xa($s0)
    goto label_0x5ff270;                                        // 0x005ff1a8: b 0x5ff270
    /* nop */                                                   // 0x005ff1ac: nop 
label_0x5ff1b0:
    v0 = 0x3f80 << 16;                                          // 0x005ff1b0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ff1b4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ff1b8: jal 0x55eb00
    /* nop */                                                   // 0x005ff1bc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ff1c0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ff1c4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ff270;                           // 0x005ff1c8: blez $v1, 0x5ff270
    /* nop */                                                   // 0x005ff1cc: nop 
    goto label_0x5ff270;                                        // 0x005ff1d0: b 0x5ff270
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ff1d4: sb $zero, 0xa($s0)
label_0x5ff1d8:
    a1 = a1 + 1;                                                // 0x005ff1d8: addiu $a1, $a1, 1
    v1 = 2;                                                     // 0x005ff1dc: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x005ff1e0: sb $a1, 0xa($s0)
    a1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005ff1e4: lbu $a1, 0xbbb($s0)
    if (a1 == v1) goto label_0x5ff230;                          // 0x005ff1e8: beq $a1, $v1, 0x5ff230
    v1 = 1;                                                     // 0x005ff1ec: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5ff21c;                          // 0x005ff1f0: beq $a1, $v1, 0x5ff21c
    /* nop */                                                   // 0x005ff1f4: nop 
    if (a1 == 0) goto label_0x5ff208;                           // 0x005ff1f8: beqz $a1, 0x5ff208
    /* nop */                                                   // 0x005ff1fc: nop 
    goto label_0x5ff270;                                        // 0x005ff200: b 0x5ff270
    /* nop */                                                   // 0x005ff204: nop 
label_0x5ff208:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff208: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005ff20c: jal 0x5fea40
    a1 = 0x16;                                                  // 0x005ff210: addiu $a1, $zero, 0x16
    goto label_0x5ff270;                                        // 0x005ff214: b 0x5ff270
    /* nop */                                                   // 0x005ff218: nop 
label_0x5ff21c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff21c: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005ff220: jal 0x5fea40
    a1 = 0x16;                                                  // 0x005ff224: addiu $a1, $zero, 0x16
    goto label_0x5ff270;                                        // 0x005ff228: b 0x5ff270
    /* nop */                                                   // 0x005ff22c: nop 
label_0x5ff230:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005ff230: mtc1 $zero, $f12
    func_005fea40();  // 5fea40                                 // 0x005ff234: jal 0x5fea40
    a1 = 0x17;                                                  // 0x005ff238: addiu $a1, $zero, 0x17
    goto label_0x5ff270;                                        // 0x005ff23c: b 0x5ff270
    /* nop */                                                   // 0x005ff240: nop 
label_0x5ff244:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005ff244: lwc1 $f1, 0x1e4($s0)
    v0 = 0x41b0 << 16;                                          // 0x005ff248: lui $v0, 0x41b0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ff24c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ff250: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005ff254: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5ff264;                         // 0x005ff258: bc1f 0x5ff264
    v0 = 0x3f80 << 16;                                          // 0x005ff25c: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005ff260: sb $zero, 0xa($s0)
label_0x5ff264:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ff264: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ff268: jal 0x55eb00
    a0 = s0;                                                    // 0x005ff26c: move $a0, $s0
label_0x5ff270:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ff270: ld $ra, 0x10($sp)
label_0x5ff274:
    s0 = *(vec128_t*)(sp);                                      // 0x005ff274: lq $s0, 0($sp)
    return;                                                     // 0x005ff278: jr $ra
    sp = sp + 0x20;                                             // 0x005ff27c: addiu $sp, $sp, 0x20
}