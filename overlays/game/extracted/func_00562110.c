void func_00562110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562110: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00562114: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562118: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056211c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00562120: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x562224;                          // 0x00562124: beq $a1, $v1, 0x562224
    s0 = a0;                                                    // 0x00562128: move $s0, $a0
    v1 = 2;                                                     // 0x0056212c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5621ec;                          // 0x00562130: beq $a1, $v1, 0x5621ec
    v1 = 1;                                                     // 0x00562134: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5621bc;                          // 0x00562138: beq $a1, $v1, 0x5621bc
    /* nop */                                                   // 0x0056213c: nop 
    if (a1 == 0) goto label_0x562150;                           // 0x00562140: beqz $a1, 0x562150
    /* nop */                                                   // 0x00562144: nop 
    goto label_0x562244;                                        // 0x00562148: b 0x562244
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056214c: ld $ra, 0x10($sp)
label_0x562150:
    v0 = a1 + 1;                                                // 0x00562150: addiu $v0, $a1, 1
    a1 = 0x131;                                                 // 0x00562154: addiu $a1, $zero, 0x131
    func_005628d0();  // 5628d0                                 // 0x00562158: jal 0x5628d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0056215c: sb $v0, 0xa($s0)
    func_00613780();  // 613780                                 // 0x00562160: jal 0x613780
    a0 = s0;                                                    // 0x00562164: move $a0, $s0
    a0 = s0;                                                    // 0x00562168: move $a0, $s0
    a1 = 3;                                                     // 0x0056216c: addiu $a1, $zero, 3
    func_001b8a80();  // 1b8a80                                 // 0x00562170: jal 0x1b8a80
    a2 = 0;                                                     // 0x00562174: move $a2, $zero
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00562178: lwc1 $f0, 0x1e8($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0056217c: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00562180: lh $v1, 0xe($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00562184: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00562188: mfc1 $a1, $f0
    /* nop */                                                   // 0x0056218c: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x00562190: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00562194: dsra32 $a1, $a1, 0x10
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00562198: div $zero, $a1, $a0
    /* nop */                                                   // 0x0056219c: nop 
    /* nop */                                                   // 0x005621a0: nop 
    a0 = lo;                                                    // 0x005621a4: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x005621a8: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005621ac: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x005621b0: addu $v1, $v1, $a0
    goto label_0x562240;                                        // 0x005621b4: b 0x562240
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005621b8: sh $v1, 0xe($s0)
label_0x5621bc:
    v0 = 0x3f80 << 16;                                          // 0x005621bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005621c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005621c4: jal 0x55eb00
    /* nop */                                                   // 0x005621c8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005621cc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005621d0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x562240;                           // 0x005621d4: blez $v1, 0x562240
    /* nop */                                                   // 0x005621d8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005621dc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005621e0: addiu $v1, $v1, 1
    goto label_0x562240;                                        // 0x005621e4: b 0x562240
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005621e8: sb $v1, 0xa($s0)
label_0x5621ec:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005621ec: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005621f0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005621f4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005621f8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005621fc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x562210;                           // 0x00562200: bgez $v0, 0x562210
    a1 = 4;                                                     // 0x00562204: addiu $a1, $zero, 4
    func_005625b0();  // 5625b0                                 // 0x00562208: jal 0x5625b0
    a2 = 1;                                                     // 0x0056220c: addiu $a2, $zero, 1
label_0x562210:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00562210: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x00562214: jal 0x55eb00
    a0 = s0;                                                    // 0x00562218: move $a0, $s0
    goto label_0x562240;                                        // 0x0056221c: b 0x562240
    /* nop */                                                   // 0x00562220: nop 
label_0x562224:
    v0 = 0x4316 << 16;                                          // 0x00562224: lui $v0, 0x4316
    v1 = 2;                                                     // 0x00562228: addiu $v1, $zero, 2
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0056222c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00562230: sb $v1, 0xa($s0)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00562234: mtc1 $zero, $f13
    func_0055e740();  // 55e740                                 // 0x00562238: jal 0x55e740
    a1 = 0x131;                                                 // 0x0056223c: addiu $a1, $zero, 0x131
label_0x562240:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562240: ld $ra, 0x10($sp)
label_0x562244:
    s0 = *(vec128_t*)(sp);                                      // 0x00562244: lq $s0, 0($sp)
    return;                                                     // 0x00562248: jr $ra
    sp = sp + 0x20;                                             // 0x0056224c: addiu $sp, $sp, 0x20
}