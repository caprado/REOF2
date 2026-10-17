void func_005b0540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b0540: addiu $sp, $sp, -0x40
    v1 = 0x72 << 16;                                            // 0x005b0544: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b0548: sd $ra, 0x30($sp)
    v0 = 0x72 << 16;                                            // 0x005b054c: lui $v0, 0x72
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b0550: sq $s1, 0x20($sp)
    t2 = 0x63 << 16;                                            // 0x005b0554: lui $t2, 0x63
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b0558: sq $s0, 0x10($sp)
    v1 = 0x00719c90;  // v1 + -0x6370                           // 0x005b055c: addiu $v1, $v1, -0x6370
    s0 = a0;                                                    // 0x005b0560: move $s0, $a0
    v0 = 0x00719c92;  // v0 + -0x636e                           // 0x005b0564: addiu $v0, $v0, -0x636e
    a0 = a1 << 2;                                               // 0x005b0568: sll $a0, $a1, 2
    t0 = 0;                                                     // 0x005b056c: move $t0, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b0570: swc1 $f20, 0($sp)
    v1 = v1 + a0;                                               // 0x005b0574: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x005b0578: addu $v0, $v0, $a0
    a3 = *(int16_t*)(v1);                                       // 0x005b057c: lh $a3, 0($v1)
    s1 = *(int16_t*)(v0);                                       // 0x005b0580: lh $s1, 0($v0)
    FPU_F20 = FPU_F12;                                          // 0x005b0584: mov.s $f20, $f12
    a0 = 0;                                                     // 0x005b0588: move $a0, $zero
    a1 = s0;                                                    // 0x005b058c: move $a1, $s0
    v1 = 0x72 << 16;                                            // 0x005b0590: lui $v1, 0x72
    v0 = 1 << 16;                                               // 0x005b0594: lui $v0, 1
    v1 = 0x0071f540;  // v1 + -0xac0                            // 0x005b0598: addiu $v1, $v1, -0xac0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b059c: ori $t1, $v0, 0xa193
    v0 = v1 + a3;                                               // 0x005b05a0: addu $v0, $v1, $a3
    a2 = *(uint8_t*)(v0);                                       // 0x005b05a4: lbu $a2, 0($v0)
    func_00627180();  // 627180                                 // 0x005b05a8: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b05ac: addiu $t2, $t2, -0x78e0
    if (v0 == 0) goto label_0x5b05e8;                           // 0x005b05b0: beqz $v0, 0x5b05e8
    a1 = (int64_t)s1 << 0x30;                                   // 0x005b05b4: dsll32 $a1, $s1, 0x10
    v1 = 0x3f80 << 16;                                          // 0x005b05b8: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b05bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b05c0: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b05c4: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b05e4;                          // 0x005b05c8: bc1t 0x5b05e4
    /* nop */                                                   // 0x005b05cc: nop 
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005b05d0: swc1 $f20, 0xbc($v0)
    v1 = 4;                                                     // 0x005b05d4: addiu $v1, $zero, 4
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005b05d8: swc1 $f20, 0xb8($v0)
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005b05dc: swc1 $f20, 0xb4($v0)
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005b05e0: sh $v1, 0x23e($v0)
label_0x5b05e4:
    a1 = (int64_t)s1 << 0x30;                                   // 0x005b05e4: dsll32 $a1, $s1, 0x10
label_0x5b05e8:
    v1 = -1;                                                    // 0x005b05e8: addiu $v1, $zero, -1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b05ec: dsra32 $a1, $a1, 0x10
    if (a1 == v1) goto label_0x5b0600;                          // 0x005b05f0: beq $a1, $v1, 0x5b0600
    a0 = s0;                                                    // 0x005b05f4: move $a0, $s0
    func_001b8170();  // 1b8170                                 // 0x005b05f8: jal 0x1b8170
    /* nop */                                                   // 0x005b05fc: nop 
label_0x5b0600:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b0600: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b0604: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b0608: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b060c: lq $s0, 0x10($sp)
    return;                                                     // 0x005b0610: jr $ra
    sp = sp + 0x40;                                             // 0x005b0614: addiu $sp, $sp, 0x40
}