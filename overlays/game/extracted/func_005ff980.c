void func_005ff980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005ff980: addiu $sp, $sp, -0x80
    v0 = 0x72 << 16;                                            // 0x005ff984: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ff988: sd $ra, 0x10($sp)
    v0 = 0x0071da10;  // v0 + -0x25f0                           // 0x005ff98c: addiu $v0, $v0, -0x25f0
    *(vec128_t*)(sp) = s0;                                      // 0x005ff990: sq $s0, 0($sp)
    a1 = sp + 0x70;                                             // 0x005ff994: addiu $a1, $sp, 0x70
    s0 = a0;                                                    // 0x005ff998: move $s0, $a0
    v1 = sp + 0x60;                                             // 0x005ff99c: addiu $v1, $sp, 0x60
    a0 = g_0071da10;  // Global at 0x0071da10                   // 0x005ff9a0: ld $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005ff9a4: lwc1 $f0, 8($v0)
    *(uint64_t*)(a1) = a0;                                      // 0x005ff9a8: sd $a0, 0($a1)
    v0 = 0xc;                                                   // 0x005ff9ac: addiu $v0, $zero, 0xc
    if (v1 == 0) goto label_0x5ff9d4;                           // 0x005ff9b0: beqz $v1, 0x5ff9d4
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005ff9b4: swc1 $f0, 8($a1)
label_0x5ff9b8:
    *(uint8_t*)(v1) = 0;                                        // 0x005ff9b8: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005ff9bc: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005ff9c0: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005ff9c4: nop 
    /* nop */                                                   // 0x005ff9c8: nop 
    if (v0 != 0) goto label_0x5ff9b8;                           // 0x005ff9cc: bnez $v0, 0x5ff9b8
    /* nop */                                                   // 0x005ff9d0: nop 
label_0x5ff9d4:
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x005ff9d4: lbu $v1, 0xbbb($s0)
    v0 = 2;                                                     // 0x005ff9d8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ff9ec;                          // 0x005ff9dc: beq $v1, $v0, 0x5ff9ec
    /* nop */                                                   // 0x005ff9e0: nop 
    goto label_0x5ffa50;                                        // 0x005ff9e4: b 0x5ffa50
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005ff9e8: lh $v0, 0x92($s0)
label_0x5ff9ec:
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x005ff9ec: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005ff9f0: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005ff9f4: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x70;                                             // 0x005ff9f8: addiu $a0, $sp, 0x70
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ff9fc: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005ffa00: mtc1 $v1, $f2
    /* nop */                                                   // 0x005ffa04: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005ffa08: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005ffa0c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005ffa10: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005ffa14: nop 
    /* nop */                                                   // 0x005ffa18: nop 
    func_00191970();  // 191970                                 // 0x005ffa1c: jal 0x191970
    /* nop */                                                   // 0x005ffa20: nop 
    a0 = s0 + 0xd30;                                            // 0x005ffa24: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x005ffa28: jal 0x192000
    a1 = sp + 0x20;                                             // 0x005ffa2c: addiu $a1, $sp, 0x20
    a0 = sp + 0x70;                                             // 0x005ffa30: addiu $a0, $sp, 0x70
    func_001917f0();  // 1917f0                                 // 0x005ffa34: jal 0x1917f0
    a1 = sp + 0x20;                                             // 0x005ffa38: addiu $a1, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x005ffa3c: addiu $a0, $sp, 0x60
    func_00349ed0();  // 349ed0                                 // 0x005ffa40: jal 0x349ed0
    a1 = sp + 0x70;                                             // 0x005ffa44: addiu $a1, $sp, 0x70
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ffa48: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ffa4c: dsra32 $v0, $v0, 0x10
label_0x5ffa50:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ffa50: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ffa54: lq $s0, 0($sp)
    return;                                                     // 0x005ffa58: jr $ra
    sp = sp + 0x80;                                             // 0x005ffa5c: addiu $sp, $sp, 0x80
}