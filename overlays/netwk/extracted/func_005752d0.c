void func_005752d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005752d0: addiu $sp, $sp, -0x40
    a1 = 0;                                                     // 0x005752d4: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005752d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005752dc: sq $s0, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005752e0: swc1 $f23, 0xc($sp)
    s0 = a0;                                                    // 0x005752e4: move $s0, $a0
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005752e8: swc1 $f22, 8($sp)
    a0 = 1;                                                     // 0x005752ec: addiu $a0, $zero, 1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005752f0: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005752f4: swc1 $f20, 0($sp)
    FPU_F23 = FPU_F12;                                          // 0x005752f8: mov.s $f23, $f12
    FPU_F22 = FPU_F13;                                          // 0x005752fc: mov.s $f22, $f13
    FPU_F21 = FPU_F14;                                          // 0x00575300: mov.s $f21, $f14
    func_005751c0();  // 5751c0                                 // 0x00575304: jal 0x5751c0
    FPU_F20 = FPU_F15;                                          // 0x00575308: mov.s $f20, $f15
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x0057530c: cvt.w.s $f0, $f23
    a0 = sp + 0x30;                                             // 0x00575310: addiu $a0, $sp, 0x30
    *(uint32_t*)((sp) + 0x38) = s0;                             // 0x00575314: sw $s0, 0x38($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575318: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x0057531c: cvt.w.s $f0, $f22
    *(uint16_t*)((sp) + 0x30) = v0;                             // 0x00575320: sh $v0, 0x30($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575324: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00575328: cvt.w.s $f0, $f21
    *(uint16_t*)((sp) + 0x32) = v0;                             // 0x0057532c: sh $v0, 0x32($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00575330: mfc1 $v0, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00575334: cvt.w.s $f0, $f20
    *(uint16_t*)((sp) + 0x34) = v0;                             // 0x00575338: sh $v0, 0x34($sp)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057533c: mfc1 $v0, $f0
    func_001ab530();  // 1ab530                                 // 0x00575340: jal 0x1ab530
    *(uint16_t*)((sp) + 0x36) = v0;                             // 0x00575344: sh $v0, 0x36($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00575348: ld $ra, 0x20($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x0057534c: lwc1 $f23, 0xc($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00575350: lq $s0, 0x10($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x00575354: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00575358: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057535c: lwc1 $f20, 0($sp)
    return;                                                     // 0x00575360: jr $ra
    sp = sp + 0x40;                                             // 0x00575364: addiu $sp, $sp, 0x40
}