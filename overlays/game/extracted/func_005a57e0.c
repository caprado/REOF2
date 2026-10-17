void func_005a57e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x005a57e0: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a57e4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a57e8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a57ec: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005a57f0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a57f4: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x005a57f8: move $s1, $a1
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005a57fc: swc1 $f22, 8($sp)
    s0 = a2;                                                    // 0x005a5800: move $s0, $a2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a5804: swc1 $f21, 4($sp)
    a0 = sp + 0x110;                                            // 0x005a5808: addiu $a0, $sp, 0x110
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a580c: swc1 $f20, 0($sp)
    FPU_F22 = FPU_F12;                                          // 0x005a5810: mov.s $f22, $f12
    FPU_F21 = FPU_F13;                                          // 0x005a5814: mov.s $f21, $f13
    func_0018fba0();  // 18fba0                                 // 0x005a5818: jal 0x18fba0
    FPU_F20 = FPU_F14;                                          // 0x005a581c: mov.s $f20, $f14
    FPU_F0 = *(float*)((s2) + 0x104);  // Load float            // 0x005a5820: lwc1 $f0, 0x104($s2)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a5824: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s2) + 0x108);  // Load float            // 0x005a5828: lwc1 $f0, 0x108($s2)
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x005a582c: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)((s2) + 0x10c);  // Load float            // 0x005a5830: lwc1 $f0, 0x10c($s2)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x005a5834: swc1 $f0, 8($s0)
    FPU_F12 = *(float*)(s0);  // Load float                     // 0x005a5838: lwc1 $f12, 0($s0)
    FPU_F13 = *(float*)((s0) + 4);  // Load float               // 0x005a583c: lwc1 $f13, 4($s0)
    FPU_F14 = *(float*)((s0) + 8);  // Load float               // 0x005a5840: lwc1 $f14, 8($s0)
    func_0018fc10();  // 18fc10                                 // 0x005a5844: jal 0x18fc10
    a0 = sp + 0x110;                                            // 0x005a5848: addiu $a0, $sp, 0x110
    func_0018fba0();  // 18fba0                                 // 0x005a584c: jal 0x18fba0
    a0 = sp + 0xd0;                                             // 0x005a5850: addiu $a0, $sp, 0xd0
    v0 = 0x3f80 << 16;                                          // 0x005a5854: lui $v0, 0x3f80
    a0 = sp + 0x90;                                             // 0x005a5858: addiu $a0, $sp, 0x90
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005a585c: mtc1 $v0, $f2
    /* nop */                                                   // 0x005a5860: nop 
    FPU_F0 = FPU_F2 / FPU_F22;                                  // 0x005a5864: div.s $f0, $f2, $f22
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x005a5868: swc1 $f0, 0xd0($sp)
    FPU_F1 = FPU_F2 / FPU_F21;                                  // 0x005a586c: div.s $f1, $f2, $f21
    FPU_F0 = FPU_F2 / FPU_F20;                                  // 0x005a5870: div.s $f0, $f2, $f20
    *(float*)((sp) + 0xe4) = FPU_F1;  // Store float            // 0x005a5874: swc1 $f1, 0xe4($sp)
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x005a5878: swc1 $f0, 0xf8($sp)
    FPU_F0 = *(float*)((s2) + 0x70);  // Load float             // 0x005a587c: lwc1 $f0, 0x70($s2)
    *(float*)((sp) + 0x100) = FPU_F0;  // Store float           // 0x005a5880: swc1 $f0, 0x100($sp)
    FPU_F0 = *(float*)((s2) + 0x74);  // Load float             // 0x005a5884: lwc1 $f0, 0x74($s2)
    *(float*)((sp) + 0x104) = FPU_F0;  // Store float           // 0x005a5888: swc1 $f0, 0x104($sp)
    FPU_F0 = *(float*)((s2) + 0x78);  // Load float             // 0x005a588c: lwc1 $f0, 0x78($s2)
    func_0018fba0();  // 18fba0                                 // 0x005a5890: jal 0x18fba0
    *(float*)((sp) + 0x108) = FPU_F0;  // Store float           // 0x005a5894: swc1 $f0, 0x108($sp)
    a0 = sp + 0x90;                                             // 0x005a5898: addiu $a0, $sp, 0x90
    a1 = sp + 0x110;                                            // 0x005a589c: addiu $a1, $sp, 0x110
    func_00191130();  // 191130                                 // 0x005a58a0: jal 0x191130
    a2 = s2 + 0x40;                                             // 0x005a58a4: addiu $a2, $s2, 0x40
    a0 = sp + 0x50;                                             // 0x005a58a8: addiu $a0, $sp, 0x50
    a1 = sp + 0x90;                                             // 0x005a58ac: addiu $a1, $sp, 0x90
    func_00191030();  // 191030                                 // 0x005a58b0: jal 0x191030
    a2 = sp + 0xd0;                                             // 0x005a58b4: addiu $a2, $sp, 0xd0
    a0 = s2;                                                    // 0x005a58b8: move $a0, $s2
    a2 = s1;                                                    // 0x005a58bc: move $a2, $s1
    func_00191030();  // 191030                                 // 0x005a58c0: jal 0x191030
    a1 = sp + 0x50;                                             // 0x005a58c4: addiu $a1, $sp, 0x50
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a58c8: ld $ra, 0x40($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005a58cc: lwc1 $f22, 8($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a58d0: lq $s2, 0x30($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a58d4: lwc1 $f21, 4($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a58d8: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a58dc: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a58e0: lq $s0, 0x10($sp)
    return;                                                     // 0x005a58e4: jr $ra
    sp = sp + 0x150;                                            // 0x005a58e8: addiu $sp, $sp, 0x150
}