void func_006c6850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c6850: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c6854: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006c6858: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006c685c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x006c6860: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006c6864: sq $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006c6868: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006c686c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006c6870: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x006c6874: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006c6878: swc1 $f20, 0($sp)
    s2 = *(uint16_t*)((a1) + 2);                                // 0x006c687c: lhu $s2, 2($a1)
    func_005897c0();  // 5897c0                                 // 0x006c6880: jal 0x5897c0
    a0 = s2;                                                    // 0x006c6884: move $a0, $s2
    FPU_F21 = FPU_F0;                                           // 0x006c6888: mov.s $f21, $f0
    func_00589890();  // 589890                                 // 0x006c688c: jal 0x589890
    a0 = s2;                                                    // 0x006c6890: move $a0, $s2
    s1 = v0 & 0xffff;                                           // 0x006c6894: andi $s1, $v0, 0xffff
    func_00589920();  // 589920                                 // 0x006c6898: jal 0x589920
    a0 = s2;                                                    // 0x006c689c: move $a0, $s2
    s0 = v0 & 0xffff;                                           // 0x006c68a0: andi $s0, $v0, 0xffff
    func_005899b0();  // 5899b0                                 // 0x006c68a4: jal 0x5899b0
    a0 = s2;                                                    // 0x006c68a8: move $a0, $s2
    v0 = 1;                                                     // 0x006c68ac: addiu $v0, $zero, 1
    v1 = 8;                                                     // 0x006c68b0: addiu $v1, $zero, 8
    *(uint8_t*)(s4) = v0;                                       // 0x006c68b4: sb $v0, 0($s4)
    FPU_F20 = FPU_F0;                                           // 0x006c68b8: mov.s $f20, $f0
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x006c68bc: sb $v0, 1($s4)
    a0 = s4 + 0x1c0;                                            // 0x006c68c0: addiu $a0, $s4, 0x1c0
    *(uint8_t*)((s4) + 2) = v1;                                 // 0x006c68c4: sb $v1, 2($s4)
    v0 = 0xff;                                                  // 0x006c68c8: addiu $v0, $zero, 0xff
    *(uint16_t*)((s4) + 0x36) = s2;                             // 0x006c68cc: sh $s2, 0x36($s4)
    *(uint8_t*)((s4) + 4) = s3;                                 // 0x006c68d0: sb $s3, 4($s4)
    *(uint32_t*)((s4) + 0x18) = 0;                              // 0x006c68d4: sw $zero, 0x18($s4)
    *(uint16_t*)((s4) + 0x238) = v0;                            // 0x006c68d8: sh $v0, 0x238($s4)
    func_0018fba0();  // 18fba0                                 // 0x006c68dc: jal 0x18fba0
    *(uint32_t*)((s4) + 0x218) = 0;                             // 0x006c68e0: sw $zero, 0x218($s4)
    a1 = (int64_t)s2 << 0x30;                                   // 0x006c68e4: dsll32 $a1, $s2, 0x10
    a0 = s4;                                                    // 0x006c68e8: move $a0, $s4
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006c68ec: dsra32 $a1, $a1, 0x10
    func_00345610();  // 345610                                 // 0x006c68f0: jal 0x345610
    *(uint32_t*)((s4) + 0x23c) = 0;                             // 0x006c68f4: sw $zero, 0x23c($s4)
    *(uint16_t*)((s4) + 0x242) = v0;                            // 0x006c68f8: sh $v0, 0x242($s4)
    FPU_F12 = FPU_F21;                                          // 0x006c68fc: mov.s $f12, $f21
    func_0018fd10();  // 18fd10                                 // 0x006c6900: jal 0x18fd10
    a0 = s4 + 0x1c0;                                            // 0x006c6904: addiu $a0, $s4, 0x1c0
    v1 = s1 & 0xffff;                                           // 0x006c6908: andi $v1, $s1, 0xffff
    v0 = s0 & 0xffff;                                           // 0x006c690c: andi $v0, $s0, 0xffff
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006c6910: mtc1 $v1, $f1
    a0 = s4 + 0x1c0;                                            // 0x006c6914: addiu $a0, $s4, 0x1c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c6918: mtc1 $v0, $f0
    FPU_F3 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006c691c: lwc1 $f3, -0x7f3c($gp)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006c6920: cvt.s.w $f1, $f1
    v0 = 0x4780 << 16;                                          // 0x006c6924: lui $v0, 0x4780
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006c6928: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F3 * FPU_F1;                                   // 0x006c692c: mul.s $f2, $f3, $f1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006c6930: mtc1 $v0, $f1
    /* nop */                                                   // 0x006c6934: nop 
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x006c6938: mul.s $f0, $f3, $f0
    FPU_F12 = FPU_F2 / FPU_F1;                                  // 0x006c693c: div.s $f12, $f2, $f1
    /* nop */                                                   // 0x006c6940: nop 
    FPU_F14 = FPU_F0 / FPU_F1;                                  // 0x006c6944: div.s $f14, $f0, $f1
    /* nop */                                                   // 0x006c6948: nop 
    /* nop */                                                   // 0x006c694c: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006c6950: mtc1 $zero, $f13
    func_00190950();  // 190950                                 // 0x006c6954: jal 0x190950
    /* nop */                                                   // 0x006c6958: nop 
    func_0018fba0();  // 18fba0                                 // 0x006c695c: jal 0x18fba0
    a0 = sp + 0x70;                                             // 0x006c6960: addiu $a0, $sp, 0x70
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c6964: lw $v1, -0x5ec4($gp)
    v0 = 0x4780 << 16;                                          // 0x006c6968: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006c696c: mtc1 $v0, $f0
    a0 = sp + 0x70;                                             // 0x006c6970: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x006c6974: lwc1 $f1, -0x7f3c($gp)
    v0 = *(uint16_t*)((v1) + 6);                                // 0x006c6978: lhu $v0, 6($v1)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006c697c: mtc1 $v0, $f2
    /* nop */                                                   // 0x006c6980: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006c6984: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006c6988: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006c698c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006c6990: nop 
    /* nop */                                                   // 0x006c6994: nop 
    func_0018ff50();  // 18ff50                                 // 0x006c6998: jal 0x18ff50
    /* nop */                                                   // 0x006c699c: nop 
    a0 = s4 + 0x1c0;                                            // 0x006c69a0: addiu $a0, $s4, 0x1c0
    func_00191190();  // 191190                                 // 0x006c69a4: jal 0x191190
    a1 = sp + 0x70;                                             // 0x006c69a8: addiu $a1, $sp, 0x70
    FPU_F1 = *(float*)((gp) + -0x7ee4);  // Load float          // 0x006c69ac: lwc1 $f1, -0x7ee4($gp)
    v1 = 0xc1d8 << 16;                                          // 0x006c69b0: lui $v1, 0xc1d8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006c69b4: mtc1 $v1, $f0
    a0 = 0xc2c8 << 16;                                          // 0x006c69b8: lui $a0, 0xc2c8
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x006c69bc: add.s $f0, $f0, $f20
    v1 = 0x3f80 << 16;                                          // 0x006c69c0: lui $v1, 0x3f80
    *(float*)((s4) + 0x200) = FPU_F1;  // Store float           // 0x006c69c4: swc1 $f1, 0x200($s4)
    *(float*)((s4) + 0x204) = FPU_F0;  // Store float           // 0x006c69c8: swc1 $f0, 0x204($s4)
    *(uint32_t*)((s4) + 0x208) = a0;                            // 0x006c69cc: sw $a0, 0x208($s4)
    *(uint16_t*)((s4) + 0x220) = 0;                             // 0x006c69d0: sh $zero, 0x220($s4)
    *(uint16_t*)((s4) + 0x21e) = 0;                             // 0x006c69d4: sh $zero, 0x21e($s4)
    *(uint16_t*)((s4) + 0x21c) = 0;                             // 0x006c69d8: sh $zero, 0x21c($s4)
    *(uint32_t*)((s4) + 0x234) = v1;                            // 0x006c69dc: sw $v1, 0x234($s4)
    *(uint32_t*)((s4) + 0x230) = v1;                            // 0x006c69e0: sw $v1, 0x230($s4)
    *(uint32_t*)((s4) + 0x22c) = v1;                            // 0x006c69e4: sw $v1, 0x22c($s4)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c69e8: ld $ra, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x006c69ec: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006c69f0: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006c69f4: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006c69f8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006c69fc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006c6a00: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006c6a04: lq $s0, 0x10($sp)
    return;                                                     // 0x006c6a08: jr $ra
    sp = sp + 0xb0;                                             // 0x006c6a0c: addiu $sp, $sp, 0xb0
}