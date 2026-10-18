/** @category utility/math @status complete @author caprado */
void func_00191970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00191970: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00191974: sd $ra, 0x10($sp)
    v0 = sp + 0x28;                                             // 0x00191978: addiu $v0, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x0019197c: sq $s0, 0($sp)
    a1 = sp + 0x38;                                             // 0x00191980: addiu $a1, $sp, 0x38
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x00191984: lwc1 $f2, 0($a0)
    s0 = a0;                                                    // 0x00191988: move $s0, $a0
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x0019198c: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00191990: lwc1 $f0, 8($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00191994: swc1 $f2, 0($v0)
    a0 = sp + 0x3c;                                             // 0x00191998: addiu $a0, $sp, 0x3c
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0019199c: swc1 $f1, 4($v0)
    func_00191f60();  // 191f60                                 // 0x001919a0: jal 0x191f60
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x001919a4: swc1 $f0, 8($v0)
    FPU_F2 = *(float*)((sp) + 0x38);  // Load float             // 0x001919a8: lwc1 $f2, 0x38($sp)
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x001919ac: lwc1 $f1, 0x28($sp)
    FPU_F3 = *(float*)((sp) + 0x30);  // Load float             // 0x001919b0: lwc1 $f3, 0x30($sp)
    FPU_F0 = *(float*)((sp) + 0x3c);  // Load float             // 0x001919b4: lwc1 $f0, 0x3c($sp)
    FPU_ACC = FPU_F2 * FPU_F1;                                  // 0x001919b8: mula.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F3;                         // 0x001919bc: madd.s $f0, $f0, $f3
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x001919c0: swc1 $f0, 0($s0)
    FPU_F2 = *(float*)((sp) + 0x3c);  // Load float             // 0x001919c4: lwc1 $f2, 0x3c($sp)
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x001919c8: lwc1 $f1, 0x28($sp)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x001919cc: lwc1 $f0, 0x38($sp)
    FPU_F2 = -FPU_F2;                                           // 0x001919d0: neg.s $f2, $f2
    FPU_ACC = FPU_F2 * FPU_F1;                                  // 0x001919d4: mula.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F0 * FPU_F3;                         // 0x001919d8: madd.s $f0, $f0, $f3
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x001919dc: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001919e0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001919e4: lq $s0, 0($sp)
    return;                                                     // 0x001919e8: jr $ra
    sp = sp + 0x40;                                             // 0x001919ec: addiu $sp, $sp, 0x40
}