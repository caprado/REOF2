void func_005b10d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005b10d0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b10d4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b10d8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b10dc: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005b10e0: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b10e4: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x005b10e8: move $s0, $a1
    FPU_F20 = FPU_F12;                                          // 0x005b10ec: mov.s $f20, $f12
    func_0018fba0();  // 18fba0                                 // 0x005b10f0: jal 0x18fba0
    a0 = sp + 0x40;                                             // 0x005b10f4: addiu $a0, $sp, 0x40
    func_001ae5c0();  // 1ae5c0                                 // 0x005b10f8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005b10fc: addiu $a0, $zero, 1
    func_00191d30();  // 191d30                                 // 0x005b1100: jal 0x191d30
    a0 = v0;                                                    // 0x005b1104: move $a0, $v0
    FPU_F12 = FPU_F0;                                           // 0x005b1108: mov.s $f12, $f0
    func_0018ff50();  // 18ff50                                 // 0x005b110c: jal 0x18ff50
    a0 = sp + 0x40;                                             // 0x005b1110: addiu $a0, $sp, 0x40
    at = 0x72 << 16;                                            // 0x005b1114: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005b1118: lui $v0, 1
    a2 = g_0071f5a2;  // Global at 0x0071f5a2                   // 0x005b111c: lbu $a2, -0xa5e($at)
    t2 = 0x63 << 16;                                            // 0x005b1120: lui $t2, 0x63
    a1 = s1;                                                    // 0x005b1124: move $a1, $s1
    a0 = sp + 0x40;                                             // 0x005b1128: addiu $a0, $sp, 0x40
    a3 = 0x62;                                                  // 0x005b112c: addiu $a3, $zero, 0x62
    t0 = 0;                                                     // 0x005b1130: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1134: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1138: jal 0x627180
    t2 = 0x00628e10;  // t2 + -0x71f0                           // 0x005b113c: addiu $t2, $t2, -0x71f0
    if (v0 == 0) goto label_0x5b1170;                           // 0x005b1140: beqz $v0, 0x5b1170
    v1 = 0x3f80 << 16;                                          // 0x005b1144: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b1148: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b114c: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b1150: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b1170;                          // 0x005b1154: bc1t 0x5b1170
    *(uint16_t*)((v0) + 0xc) = s0;                              // 0x005b1158: sh $s0, 0xc($v0)
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005b115c: swc1 $f20, 0xbc($v0)
    v1 = 4;                                                     // 0x005b1160: addiu $v1, $zero, 4
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005b1164: swc1 $f20, 0xb8($v0)
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005b1168: swc1 $f20, 0xb4($v0)
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005b116c: sh $v1, 0x23e($v0)
label_0x5b1170:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b1170: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b1174: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b1178: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b117c: lq $s0, 0x10($sp)
    return;                                                     // 0x005b1180: jr $ra
    sp = sp + 0x80;                                             // 0x005b1184: addiu $sp, $sp, 0x80
}