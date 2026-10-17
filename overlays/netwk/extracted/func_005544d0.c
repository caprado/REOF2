void func_005544d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005544d0: addiu $sp, $sp, -0x20
    t0 = (int64_t)a0 << 0x30;                                   // 0x005544d4: dsll32 $t0, $a0, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005544d8: sd $ra, 0($sp)
    v0 = 0x5e << 16;                                            // 0x005544dc: lui $v0, 0x5e
    a3 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005544e0: lw $a3, -0x5ddc($gp)
    v1 = 0x5e << 16;                                            // 0x005544e4: lui $v1, 0x5e
    *(uint32_t*)((sp) + 0x18) = a1;                             // 0x005544e8: sw $a1, 0x18($sp)
    v0 = 0x005de380;  // v0 + -0x1c80                           // 0x005544ec: addiu $v0, $v0, -0x1c80
    t0 = (int64_t)t0 >> 0x30;                                   // 0x005544f0: dsra32 $t0, $t0, 0x10
    v1 = 0x005de384;  // v1 + -0x1c7c                           // 0x005544f4: addiu $v1, $v1, -0x1c7c
    a0 = sp + 0x10;                                             // 0x005544f8: addiu $a0, $sp, 0x10
    a1 = -0x1c;                                                 // 0x005544fc: addiu $a1, $zero, -0x1c
    t1 = *(int32_t*)((a3) + 4);                                 // 0x00554500: lw $t1, 4($a3)
    FPU_F0 = *(float*)((a3) + 0x14);  // Load float             // 0x00554504: lwc1 $f0, 0x14($a3)
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x00554508: lwc1 $f1, 0($t1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055450c: mul.s $f0, $f1, $f0
    FPU_F0 = FPU_F12 + FPU_F0;                                  // 0x00554510: add.s $f0, $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00554514: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00554518: mfc1 $a2, $f0
    /* nop */                                                   // 0x0055451c: nop 
    *(uint16_t*)((sp) + 0x10) = a2;                             // 0x00554520: sh $a2, 0x10($sp)
    a2 = *(uint16_t*)((t1) + 6);                                // 0x00554524: lhu $a2, 6($t1)
    FPU_F1 = *(float*)(t1);  // Load float                      // 0x00554528: lwc1 $f1, 0($t1)
    FPU_F0 = *(float*)((a3) + 0x14);  // Load float             // 0x0055452c: lwc1 $f0, 0x14($a3)
    a2 = a2 << 3;                                               // 0x00554530: sll $a2, $a2, 3
    v0 = v0 + a2;                                               // 0x00554534: addu $v0, $v0, $a2
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x00554538: lwc1 $f2, 0($v0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0055453c: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00554540: mul.s $f0, $f0, $f1
    FPU_F0 = FPU_F12 + FPU_F0;                                  // 0x00554544: add.s $f0, $f12, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00554548: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055454c: mfc1 $v0, $f0
    /* nop */                                                   // 0x00554550: nop 
    *(uint16_t*)((sp) + 0x14) = v0;                             // 0x00554554: sh $v0, 0x14($sp)
    v0 = *(int16_t*)((t1) + 4);                                 // 0x00554558: lh $v0, 4($t1)
    v0 = t0 + v0;                                               // 0x0055455c: addu $v0, $t0, $v0
    *(uint16_t*)((sp) + 0x12) = v0;                             // 0x00554560: sh $v0, 0x12($sp)
    a2 = *(uint16_t*)((t1) + 6);                                // 0x00554564: lhu $a2, 6($t1)
    v0 = *(int16_t*)((t1) + 4);                                 // 0x00554568: lh $v0, 4($t1)
    a2 = a2 << 3;                                               // 0x0055456c: sll $a2, $a2, 3
    v1 = v1 + a2;                                               // 0x00554570: addu $v1, $v1, $a2
    v0 = t0 + v0;                                               // 0x00554574: addu $v0, $t0, $v0
    v1 = *(int16_t*)(v1);                                       // 0x00554578: lh $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x0055457c: addu $v0, $v0, $v1
    func_00593b20();  // 593b20                                 // 0x00554580: jal 0x593b20
    *(uint16_t*)((sp) + 0x16) = v0;                             // 0x00554584: sh $v0, 0x16($sp)
    ra = *(int64_t*)(sp);                                       // 0x00554588: ld $ra, 0($sp)
    return;                                                     // 0x0055458c: jr $ra
    sp = sp + 0x20;                                             // 0x00554590: addiu $sp, $sp, 0x20
}