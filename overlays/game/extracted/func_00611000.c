void func_00611000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00611000: addiu $sp, $sp, -0x70
    a1 = 5;                                                     // 0x00611004: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00611008: sd $ra, 0x30($sp)
    v0 = sp + 0x68;                                             // 0x0061100c: addiu $v0, $sp, 0x68
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00611010: sq $s1, 0x20($sp)
    a2 = 0;                                                     // 0x00611014: move $a2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00611018: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0061101c: move $s1, $a0
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00611020: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00611024: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00611028: swc1 $f20, 0($sp)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x0061102c: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F12 - FPU_F0;                                  // 0x00611030: sub.s $f0, $f12, $f0
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x00611034: sw $zero, 0x64($sp)
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x00611038: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0061103c: lwc1 $f0, 0x40($a0)
    FPU_F0 = FPU_F13 - FPU_F0;                                  // 0x00611040: sub.s $f0, $f13, $f0
    a0 = sp + 0x40;                                             // 0x00611044: addiu $a0, $sp, 0x40
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00611048: swc1 $f0, 0($v0)
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061104c: lh $a3, 0x92($s1)
    FPU_F21 = *(float*)((sp) + 0x60);  // Load float            // 0x00611050: lwc1 $f21, 0x60($sp)
    func_00611120();  // 611120                                 // 0x00611054: jal 0x611120
    FPU_F20 = FPU_F0;                                           // 0x00611058: mov.s $f20, $f0
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x0061105c: lwc1 $f1, 0x40($sp)
    a0 = sp + 0x60;                                             // 0x00611060: addiu $a0, $sp, 0x60
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x00611064: lwc1 $f0, 0x48($sp)
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x00611068: sw $zero, 0x54($sp)
    *(float*)((sp) + 0x50) = FPU_F1;  // Store float            // 0x0061106c: swc1 $f1, 0x50($sp)
    func_00191b30();  // 191b30                                 // 0x00611070: jal 0x191b30
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x00611074: swc1 $f0, 0x58($sp)
    func_00191b30();  // 191b30                                 // 0x00611078: jal 0x191b30
    a0 = sp + 0x50;                                             // 0x0061107c: addiu $a0, $sp, 0x50
    a0 = sp + 0x60;                                             // 0x00611080: addiu $a0, $sp, 0x60
    func_00191ba0();  // 191ba0                                 // 0x00611084: jal 0x191ba0
    a1 = sp + 0x50;                                             // 0x00611088: addiu $a1, $sp, 0x50
    func_00191eb0();  // 191eb0                                 // 0x0061108c: jal 0x191eb0
    FPU_F12 = FPU_F0;                                           // 0x00611090: mov.s $f12, $f0
    func_00191ca0();  // 191ca0                                 // 0x00611094: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x00611098: mov.s $f12, $f0
    a0 = *(uint16_t*)((s1) + 0x92);                             // 0x0061109c: lhu $a0, 0x92($s1)
    s0 = (int64_t)v0 << 0x30;                                   // 0x006110a0: dsll32 $s0, $v0, 0x10
    func_00191d30();  // 191d30                                 // 0x006110a4: jal 0x191d30
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006110a8: dsra32 $s0, $s0, 0x10
    FPU_F22 = FPU_F0;                                           // 0x006110ac: mov.s $f22, $f0
    func_00191f50();  // 191f50                                 // 0x006110b0: jal 0x191f50
    FPU_F12 = FPU_F22;                                          // 0x006110b4: mov.s $f12, $f22
    FPU_F12 = FPU_F22;                                          // 0x006110b8: mov.s $f12, $f22
    func_00191f40();  // 191f40                                 // 0x006110bc: jal 0x191f40
    FPU_F22 = FPU_F0;                                           // 0x006110c0: mov.s $f22, $f0
    FPU_ACC = FPU_F22 * FPU_F21;                                // 0x006110c4: mula.s $f22, $f21
    FPU_F1 = FPU_ACC - FPU_F0 * FPU_F20;                        // 0x006110c8: msub.s $f1, $f0, $f20
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006110cc: mtc1 $zero, $f0
    /* nop */                                                   // 0x006110d0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006110d4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6110fc;                         // 0x006110d8: bc1f 0x6110fc
    v0 = s0;                                                    // 0x006110dc: move $v0, $s0
    v0 = (int64_t)s0 << 0x30;                                   // 0x006110e0: dsll32 $v0, $s0, 0x10
    v1 = 1 << 16;                                               // 0x006110e4: lui $v1, 1
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006110e8: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x006110ec: subu $v0, $v1, $v0
    s0 = (int64_t)v0 << 0x30;                                   // 0x006110f0: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006110f4: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x006110f8: move $v0, $s0
label_0x6110fc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006110fc: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00611100: lq $s1, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00611104: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00611108: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0061110c: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00611110: lwc1 $f20, 0($sp)
    return;                                                     // 0x00611114: jr $ra
    sp = sp + 0x70;                                             // 0x00611118: addiu $sp, $sp, 0x70
}