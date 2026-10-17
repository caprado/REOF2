void func_006833c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006833c0: addiu $sp, $sp, -0x30
    a2 = 0x72 << 16;                                            // 0x006833c4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006833c8: sd $ra, 0x10($sp)
    v0 = 0x4780 << 16;                                          // 0x006833cc: lui $v0, 0x4780
    *(vec128_t*)(sp) = s0;                                      // 0x006833d0: sq $s0, 0($sp)
    a2 = 0x00726cc8;  // a2 + 0x6cc8                            // 0x006833d4: addiu $a2, $a2, 0x6cc8
    v1 = g_00726cc8;  // Global at 0x00726cc8                   // 0x006833d8: ld $v1, 0($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x006833dc: lwc1 $f1, 8($a2)
    a1 = sp + 0x20;                                             // 0x006833e0: addiu $a1, $sp, 0x20
    s0 = a0;                                                    // 0x006833e4: move $s0, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006833e8: mtc1 $v0, $f0
    *(uint64_t*)(a1) = v1;                                      // 0x006833ec: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006833f0: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0xac8);                            // 0x006833f4: lhu $v0, 0xac8($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006833f8: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006833fc: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x00683400: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00683404: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00683408: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0068340c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00683410: nop 
    /* nop */                                                   // 0x00683414: nop 
    func_00191970();  // 191970                                 // 0x00683418: jal 0x191970
    /* nop */                                                   // 0x0068341c: nop 
    v1 = sp + 0x20;                                             // 0x00683420: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00683424: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00683428: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0068342c: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xcc) = FPU_F2;  // Store float            // 0x00683430: swc1 $f2, 0xcc($s0)
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x00683434: swc1 $f1, 0xd0($s0)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x00683438: swc1 $f0, 0xd4($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068343c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683440: lq $s0, 0($sp)
    return;                                                     // 0x00683444: jr $ra
    sp = sp + 0x30;                                             // 0x00683448: addiu $sp, $sp, 0x30
}