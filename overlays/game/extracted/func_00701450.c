void func_00701450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701450: addiu $sp, $sp, -0x20
    v0 = 0xb;                                                   // 0x00701454: addiu $v0, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701458: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x0070145c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00701460: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00701464: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00701468: sb $a1, 0x32($a0)
    v0 = 1;                                                     // 0x0070146c: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00701470: lw $v1, 0xcb0($a0)
    v1 = v1 | 1;                                                // 0x00701474: ori $v1, $v1, 1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00701478: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070147c: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x7014f8;                          // 0x00701480: beq $v1, $v0, 0x7014f8
    s0 = a0;                                                    // 0x00701484: move $s0, $a0
    if (v1 == 0) goto label_0x7014a8;                           // 0x00701488: beqz $v1, 0x7014a8
    v0 = 1;                                                     // 0x0070148c: addiu $v0, $zero, 1
    if (v1 == a1) goto label_0x7014a0;                          // 0x00701490: beq $v1, $a1, 0x7014a0
    v0 = 0x3c;                                                  // 0x00701494: addiu $v0, $zero, 0x3c
    goto label_0x701570;                                        // 0x00701498: b 0x701570
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x0070149c: lh $a2, 0xac8($s0)
label_0x7014a0:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x007014a0: sb $v0, 0xc54($s0)
    v0 = 1;                                                     // 0x007014a4: addiu $v0, $zero, 1
label_0x7014a8:
    a0 = 0xb4;                                                  // 0x007014a8: addiu $a0, $zero, 0xb4
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007014ac: sb $v0, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x007014b0: lbu $v1, -0x5f20($gp)
    v0 = 0x64;                                                  // 0x007014b4: addiu $v0, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007014b8: div $zero, $a0, $v1
    /* nop */                                                   // 0x007014bc: nop 
    /* nop */                                                   // 0x007014c0: nop 
    v1 = lo;                                                    // 0x007014c4: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x007014c8: sh $v1, 0xe($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x007014cc: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x70156c;                          // 0x007014d0: beq $v1, $v0, 0x70156c
    v0 = 0x4120 << 16;                                          // 0x007014d4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x007014d8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007014dc: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x007014e0: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007014e4: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x007014e8: jal 0x701f10
    a2 = 0;                                                     // 0x007014ec: move $a2, $zero
    goto label_0x70156c;                                        // 0x007014f0: b 0x70156c
    /* nop */                                                   // 0x007014f4: nop 
label_0x7014f8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x007014f8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x007014fc: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00701500: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00701504: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00701508: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0070150c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00701510: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x00701514: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00701518: lwc1 $f12, 0($v0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0070151c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00701520: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00701524: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00701528: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070152c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x70156c;                           // 0x00701530: bgez $v0, 0x70156c
    v1 = 9;                                                     // 0x00701534: addiu $v1, $zero, 9
    v0 = 0xff;                                                  // 0x00701538: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0070153c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00701540: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00701544: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00701548: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0070154c: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x00701550: sb $v0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0x1e2);                             // 0x00701554: lbu $a1, 0x1e2($s0)
    a2 = *(uint8_t*)((s0) + 0xad0);                             // 0x00701558: lbu $a2, 0xad0($s0)
    func_00701590();  // 701590                                 // 0x0070155c: jal 0x701590
    a0 = s0;                                                    // 0x00701560: move $a0, $s0
    v0 = 0x48;                                                  // 0x00701564: addiu $v0, $zero, 0x48
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00701568: sb $v0, 0xc54($s0)
label_0x70156c:
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x0070156c: lh $a2, 0xac8($s0)
label_0x701570:
    a0 = s0;                                                    // 0x00701570: move $a0, $s0
    func_00701600();  // 701600                                 // 0x00701574: jal 0x701600
    a1 = s0 + 0xd20;                                            // 0x00701578: addiu $a1, $s0, 0xd20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070157c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00701580: lq $s0, 0($sp)
    return;                                                     // 0x00701584: jr $ra
    sp = sp + 0x20;                                             // 0x00701588: addiu $sp, $sp, 0x20
}