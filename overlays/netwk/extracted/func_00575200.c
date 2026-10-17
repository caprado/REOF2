void func_00575200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00575200: addiu $sp, $sp, -0x50
    a1 = 0;                                                     // 0x00575204: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00575208: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x0057520c: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x14) = FPU_F25;  // Store float           // 0x00575210: swc1 $f25, 0x14($sp)
    s0 = a0;                                                    // 0x00575214: move $s0, $a0
    *(float*)((sp) + 0x10) = FPU_F24;  // Store float           // 0x00575218: swc1 $f24, 0x10($sp)
    a0 = 1;                                                     // 0x0057521c: addiu $a0, $zero, 1
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x00575220: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00575224: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00575228: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057522c: swc1 $f20, 0($sp)
    FPU_F25 = FPU_F12;                                          // 0x00575230: mov.s $f25, $f12
    FPU_F24 = FPU_F13;                                          // 0x00575234: mov.s $f24, $f13
    FPU_F23 = FPU_F14;                                          // 0x00575238: mov.s $f23, $f14
    FPU_F22 = FPU_F15;                                          // 0x0057523c: mov.s $f22, $f15
    FPU_F21 = FPU_F16;                                          // 0x00575240: mov.s $f21, $f16
    func_005751c0();  // 5751c0                                 // 0x00575244: jal 0x5751c0
    FPU_F20 = FPU_F17;                                          // 0x00575248: mov.s $f20, $f17
    FPU_F0 = (int32_t)FPU_F25;  // float -> int                 // 0x0057524c: cvt.w.s $f0, $f25
    a0 = sp + 0x40;                                             // 0x00575250: addiu $a0, $sp, 0x40
    *(uint32_t*)((sp) + 0x4c) = s0;                             // 0x00575254: sw $s0, 0x4c($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575258: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F24;  // float -> int                 // 0x0057525c: cvt.w.s $f0, $f24
    *(uint16_t*)((sp) + 0x40) = v0;                             // 0x00575260: sh $v0, 0x40($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575264: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00575268: cvt.w.s $f0, $f23
    *(uint16_t*)((sp) + 0x42) = v0;                             // 0x0057526c: sh $v0, 0x42($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575270: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00575274: cvt.w.s $f0, $f22
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00575278: sh $v0, 0x44($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057527c: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00575280: cvt.w.s $f0, $f21
    *(uint16_t*)((sp) + 0x46) = v0;                             // 0x00575284: sh $v0, 0x46($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575288: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0057528c: cvt.w.s $f0, $f20
    *(uint16_t*)((sp) + 0x48) = v0;                             // 0x00575290: sh $v0, 0x48($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575294: mfc1 $v0, $f0
    func_00593d20();  // 593d20                                 // 0x00575298: jal 0x593d20
    *(uint16_t*)((sp) + 0x4a) = v0;                             // 0x0057529c: sh $v0, 0x4a($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005752a0: ld $ra, 0x30($sp)
    FPU_F25 = *(float*)((sp) + 0x14);  // Load float            // 0x005752a4: lwc1 $f25, 0x14($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x005752a8: lq $s0, 0x20($sp)
    FPU_F24 = *(float*)((sp) + 0x10);  // Load float            // 0x005752ac: lwc1 $f24, 0x10($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x005752b0: lwc1 $f23, 0xc($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005752b4: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005752b8: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005752bc: lwc1 $f20, 0($sp)
    return;                                                     // 0x005752c0: jr $ra
    sp = sp + 0x50;                                             // 0x005752c4: addiu $sp, $sp, 0x50
}