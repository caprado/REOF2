void func_005d5770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d5770: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d5774: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d5778: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d577c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d5780: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d5828;                          // 0x005d5784: beq $a1, $v1, 0x5d5828
    s0 = a0;                                                    // 0x005d5788: move $s0, $a0
    if (a1 == 0) goto label_0x5d579c;                           // 0x005d578c: beqz $a1, 0x5d579c
    /* nop */                                                   // 0x005d5790: nop 
    goto label_0x5d587c;                                        // 0x005d5794: b 0x5d587c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5798: ld $ra, 0x10($sp)
label_0x5d579c:
    v0 = a1 + 1;                                                // 0x005d579c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d57a0: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005d57a4: lh $v0, 0xbf4($s0)
    if (v0 <= 0) goto label_0x5d57e4;                           // 0x005d57a8: blez $v0, 0x5d57e4
    /* nop */                                                   // 0x005d57ac: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d57b0: lbu $v1, -0x5f20($gp)
    v0 = 0x9a;                                                  // 0x005d57b4: addiu $v0, $zero, 0x9a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d57b8: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x005d57bc: addiu $a1, $zero, 8
    v1 = v1 << 0xe;                                             // 0x005d57c0: sll $v1, $v1, 0xe
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d57c4: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d57c8: nop 
    /* nop */                                                   // 0x005d57cc: nop 
    v0 = lo;                                                    // 0x005d57d0: mflo $v0
    func_005d9db0();  // 5d9db0                                 // 0x005d57d4: jal 0x5d9db0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005d57d8: sh $v0, 0x9a($s0)
    goto label_0x5d5818;                                        // 0x005d57dc: b 0x5d5818
    a0 = s0;                                                    // 0x005d57e0: move $a0, $s0
label_0x5d57e4:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d57e4: lbu $v1, -0x5f20($gp)
    v0 = 0x9a;                                                  // 0x005d57e8: addiu $v0, $zero, 0x9a
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d57ec: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x005d57f0: addiu $a1, $zero, 7
    v1 = v1 << 0xe;                                             // 0x005d57f4: sll $v1, $v1, 0xe
    v1 = -v1;                                                   // 0x005d57f8: negu $v1, $v1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d57fc: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d5800: nop 
    /* nop */                                                   // 0x005d5804: nop 
    v0 = lo;                                                    // 0x005d5808: mflo $v0
    func_005d9db0();  // 5d9db0                                 // 0x005d580c: jal 0x5d9db0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005d5810: sh $v0, 0x9a($s0)
    a0 = s0;                                                    // 0x005d5814: move $a0, $s0
label_0x5d5818:
    func_0055efb0();  // 55efb0                                 // 0x005d5818: jal 0x55efb0
    /* nop */                                                   // 0x005d581c: nop 
    goto label_0x5d5878;                                        // 0x005d5820: b 0x5d5878
    /* nop */                                                   // 0x005d5824: nop 
label_0x5d5828:
    v0 = 0x3f80 << 16;                                          // 0x005d5828: lui $v0, 0x3f80
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d582c: lh $v1, 0x92($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d5830: mtc1 $v0, $f12
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x005d5834: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x005d5838: addu $v0, $v1, $v0
    func_0055eb00();  // 55eb00                                 // 0x005d583c: jal 0x55eb00
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d5840: sh $v0, 0x92($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d5844: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d5848: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x5d5870;                            // 0x005d584c: bgtz $v1, 0x5d5870
    a0 = s0;                                                    // 0x005d5850: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005d5854: lh $v1, 0xbf4($s0)
    at = (v1 < 0x800) ? 1 : 0;                                  // 0x005d5858: slti $at, $v1, 0x800
    if (at == 0) goto label_0x5d5878;                           // 0x005d585c: beqz $at, 0x5d5878
    at = (v1 < -0x7ff) ? 1 : 0;                                 // 0x005d5860: slti $at, $v1, -0x7ff
    if (at != 0) goto label_0x5d5878;                           // 0x005d5864: bnez $at, 0x5d5878
    /* nop */                                                   // 0x005d5868: nop 
    a0 = s0;                                                    // 0x005d586c: move $a0, $s0
label_0x5d5870:
    func_005d8cf0();  // 5d8cf0                                 // 0x005d5870: jal 0x5d8cf0
    /* nop */                                                   // 0x005d5874: nop 
label_0x5d5878:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5878: ld $ra, 0x10($sp)
label_0x5d587c:
    s0 = *(vec128_t*)(sp);                                      // 0x005d587c: lq $s0, 0($sp)
    return;                                                     // 0x005d5880: jr $ra
    sp = sp + 0x20;                                             // 0x005d5884: addiu $sp, $sp, 0x20
}