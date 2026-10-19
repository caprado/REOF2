/** @category game/physics @status complete @author caprado */
void func_006318e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006318e0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006318e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006318e8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006318ec: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x006318f0: jal 0x18fba0
    a0 = sp + 0x60;                                             // 0x006318f4: addiu $a0, $sp, 0x60
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006318f8: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006318fc: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00631900: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x00631904: jal 0x343310
    a3 = sp + 0x60;                                             // 0x00631908: addiu $a3, $sp, 0x60
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0063190c: lhu $v0, 0x546($s0)
    v0 = v0 & 8;                                                // 0x00631910: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x631940;                           // 0x00631914: bnez $v0, 0x631940
    /* nop */                                                   // 0x00631918: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x0063191c: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x00631920: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x00631924: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00631928: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x0063192c: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x00631930: addiu $a0, $sp, 0x20
    a0 = sp + 0x60;                                             // 0x00631934: addiu $a0, $sp, 0x60
    func_001910b0();  // 1910b0                                 // 0x00631938: jal 0x1910b0
    a1 = sp + 0x20;                                             // 0x0063193c: addiu $a1, $sp, 0x20
label_0x631940:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00631940: lhu $v0, 0x546($s0)
    a0 = sp + 0xa0;                                             // 0x00631944: addiu $a0, $sp, 0xa0
    a1 = s0 + 0x4e4;                                            // 0x00631948: addiu $a1, $s0, 0x4e4
    a2 = sp + 0x60;                                             // 0x0063194c: addiu $a2, $sp, 0x60
    v0 = v0 & 0xfff7;                                           // 0x00631950: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x00631954: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00631958: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x0063195c: lwc1 $f1, 0xa0($sp)
    a0 = sp + 0xa4;                                             // 0x00631960: addiu $a0, $sp, 0xa4
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00631964: lwc1 $f0, 0xf0($s0)
    v1 = sp + 0xa8;                                             // 0x00631968: addiu $v1, $sp, 0xa8
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063196c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x00631970: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x00631974: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00631978: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063197c: mul.s $f0, $f1, $f0
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x00631980: swc1 $f0, 0($a0)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00631984: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x00631988: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063198c: mul.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00631990: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00631994: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00631998: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063199c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006319a0: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006319a4: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006319a8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006319ac: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006319b0: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006319b4: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006319b8: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006319bc: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006319c0: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006319c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006319c8: lq $s0, 0($sp)
    return;                                                     // 0x006319cc: jr $ra
    sp = sp + 0xb0;                                             // 0x006319d0: addiu $sp, $sp, 0xb0
}