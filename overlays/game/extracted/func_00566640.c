void func_00566640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00566640: addiu $sp, $sp, -0xd0
    v1 = (int64_t)a1 << 0x38;                                   // 0x00566644: dsll32 $v1, $a1, 0x18
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00566648: sd $ra, 0x70($sp)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056664c: dsra32 $v1, $v1, 0x18
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00566650: sq $s6, 0x60($sp)
    v0 = v1 << 2;                                               // 0x00566654: sll $v0, $v1, 2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00566658: sq $s5, 0x50($sp)
    v1 = v0 + v1;                                               // 0x0056665c: addu $v1, $v0, $v1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00566660: sq $s4, 0x40($sp)
    v0 = 0x73 << 16;                                            // 0x00566664: lui $v0, 0x73
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00566668: sq $s3, 0x30($sp)
    v0 = 0x00730070;  // v0 + 0x70                              // 0x0056666c: addiu $v0, $v0, 0x70
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00566670: sq $s2, 0x20($sp)
    v1 = v1 << 3;                                               // 0x00566674: sll $v1, $v1, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00566678: sq $s1, 0x10($sp)
    s5 = a0;                                                    // 0x0056667c: move $s5, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00566680: sq $s0, 0($sp)
    s4 = a2;                                                    // 0x00566684: move $s4, $a2
    s3 = 0;                                                     // 0x00566688: move $s3, $zero
    s6 = sp + 0xc4;                                             // 0x0056668c: addiu $s6, $sp, 0xc4
    s2 = v0 + v1;                                               // 0x00566690: addu $s2, $v0, $v1
    s1 = sp + 0xc8;                                             // 0x00566694: addiu $s1, $sp, 0xc8
label_0x566698:
    a1 = *(uint16_t*)((s5) + 0x16);                             // 0x00566698: lhu $a1, 0x16($s5)
    a0 = 0;                                                     // 0x0056669c: move $a0, $zero
    a2 = 0;                                                     // 0x005666a0: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005666a4: jal 0x343310
    a3 = sp + 0x80;                                             // 0x005666a8: addiu $a3, $sp, 0x80
    s0 = s3 << 3;                                               // 0x005666ac: sll $s0, $s3, 3
    a0 = sp + 0xc0;                                             // 0x005666b0: addiu $a0, $sp, 0xc0
    v0 = s2 + s0;                                               // 0x005666b4: addu $v0, $s2, $s0
    a1 = sp + 0x80;                                             // 0x005666b8: addiu $a1, $sp, 0x80
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005666bc: lwc1 $f0, 0($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005666c0: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x005666c4: swc1 $f0, 0xc0($sp)
    *(uint32_t*)(s6) = 0;                                       // 0x005666c8: sw $zero, 0($s6)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005666cc: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005666d0: cvt.s.w $f0, $f0
    func_001917f0();  // 1917f0                                 // 0x005666d4: jal 0x1917f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005666d8: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x005666dc: lwc1 $f1, 8($s5)
    s3 = s3 + 1;                                                // 0x005666e0: addiu $s3, $s3, 1
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x005666e4: lwc1 $f0, 0xc0($sp)
    a1 = s4 + s0;                                               // 0x005666e8: addu $a1, $s4, $s0
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x005666ec: slti $v1, $s3, 4
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005666f0: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005666f4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005666f8: mfc1 $a0, $f0
    /* nop */                                                   // 0x005666fc: nop 
    *(uint32_t*)(a1) = a0;                                      // 0x00566700: sw $a0, 0($a1)
    FPU_F1 = *(float*)((s5) + 0x10);  // Load float             // 0x00566704: lwc1 $f1, 0x10($s5)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00566708: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0056670c: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00566710: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00566714: mfc1 $a0, $f0
    if (v1 != 0) goto label_0x566698;                           // 0x00566718: bnez $v1, 0x566698
    *(uint32_t*)((a1) + 4) = a0;                                // 0x0056671c: sw $a0, 4($a1)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00566720: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00566724: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00566728: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0056672c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00566730: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00566734: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566738: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056673c: lq $s0, 0($sp)
    return;                                                     // 0x00566740: jr $ra
    sp = sp + 0xd0;                                             // 0x00566744: addiu $sp, $sp, 0xd0
}