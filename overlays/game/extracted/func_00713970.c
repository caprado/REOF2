void func_00713970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00713970: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00713974: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00713978: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0071397c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00713980: swc1 $f20, 0($sp)
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x00713984: lbu $v0, 4($a0)
    FPU_F20 = *(float*)((gp) + -0x7eac);  // Load float         // 0x00713988: lwc1 $f20, -0x7eac($gp)
    v0 = v0 & 0x80;                                             // 0x0071398c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x71399c;                           // 0x00713990: beqz $v0, 0x71399c
    s0 = a0;                                                    // 0x00713994: move $s0, $a0
    FPU_F20 = -FPU_F20;                                         // 0x00713998: neg.s $f20, $f20
label_0x71399c:
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x0071399c: lbu $v1, 6($s0)
    v0 = 0x47 << 16;                                            // 0x007139a0: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x007139a4: addiu $v0, $v0, 0x47e0
    a0 = s0 + 0x30;                                             // 0x007139a8: addiu $a0, $s0, 0x30
    v1 = v1 << 6;                                               // 0x007139ac: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x007139b0: addu $v0, $v0, $v1
    func_0018fba0();  // 18fba0                                 // 0x007139b4: jal 0x18fba0
    s1 = v0 + 0xb20;                                            // 0x007139b8: addiu $s1, $v0, 0xb20
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x007139bc: lh $v1, 0xc($s0)
    v0 = 0x4120 << 16;                                          // 0x007139c0: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x007139c4: mtc1 $zero, $f12
    a0 = s0 + 0x30;                                             // 0x007139c8: addiu $a0, $s0, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007139cc: mtc1 $v0, $f0
    FPU_F14 = FPU_F12;                                          // 0x007139d0: mov.s $f14, $f12
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007139d4: mtc1 $v1, $f1
    /* nop */                                                   // 0x007139d8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007139dc: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F20 * FPU_F1;                                  // 0x007139e0: mul.s $f1, $f20, $f1
    FPU_F13 = FPU_F1 / FPU_F0;                                  // 0x007139e4: div.s $f13, $f1, $f0
    /* nop */                                                   // 0x007139e8: nop 
    /* nop */                                                   // 0x007139ec: nop 
    func_00190420();  // 190420                                 // 0x007139f0: jal 0x190420
    /* nop */                                                   // 0x007139f4: nop 
    a0 = s0 + 0x30;                                             // 0x007139f8: addiu $a0, $s0, 0x30
    func_00191190();  // 191190                                 // 0x007139fc: jal 0x191190
    a1 = s1;                                                    // 0x00713a00: move $a1, $s1
    FPU_F0 = *(float*)((s1) + 0x30);  // Load float             // 0x00713a04: lwc1 $f0, 0x30($s1)
    *(float*)((s0) + 0x60) = FPU_F0;  // Store float            // 0x00713a08: swc1 $f0, 0x60($s0)
    FPU_F0 = *(float*)((s1) + 0x34);  // Load float             // 0x00713a0c: lwc1 $f0, 0x34($s1)
    *(float*)((s0) + 0x64) = FPU_F0;  // Store float            // 0x00713a10: swc1 $f0, 0x64($s0)
    FPU_F0 = *(float*)((s1) + 0x38);  // Load float             // 0x00713a14: lwc1 $f0, 0x38($s1)
    *(float*)((s0) + 0x68) = FPU_F0;  // Store float            // 0x00713a18: swc1 $f0, 0x68($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00713a1c: lwc1 $f0, 0x3c($s1)
    *(float*)((s0) + 0x6c) = FPU_F0;  // Store float            // 0x00713a20: swc1 $f0, 0x6c($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00713a24: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00713a28: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00713a2c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00713a30: lq $s0, 0x10($sp)
    return;                                                     // 0x00713a34: jr $ra
    sp = sp + 0x40;                                             // 0x00713a38: addiu $sp, $sp, 0x40
}