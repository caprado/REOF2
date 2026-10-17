void func_00677ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00677ec0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00677ec4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677ec8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00677ecc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00677ed0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00677ed4: jal 0x55eb00
    s0 = a0;                                                    // 0x00677ed8: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00677edc: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00677ee0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00677ee4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00677ee8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00677eec: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x677f40;                            // 0x00677ef0: bgtz $v1, 0x677f40
    /* nop */                                                   // 0x00677ef4: nop 
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x00677ef8: sh $zero, 0xe($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00677efc: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00677f00: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x677f40;                           // 0x00677f04: beqz $v1, 0x677f40
    /* nop */                                                   // 0x00677f08: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00677f0c: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x677f40;                           // 0x00677f10: beqz $v1, 0x677f40
    /* nop */                                                   // 0x00677f14: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00677f18: lwc1 $f1, 0xbec($s0)
    v1 = 0x4366 << 16;                                          // 0x00677f1c: lui $v1, 0x4366
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00677f20: mtc1 $v1, $f0
    /* nop */                                                   // 0x00677f24: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00677f28: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x677f40;                         // 0x00677f2c: bc1f 0x677f40
    a0 = s0;                                                    // 0x00677f30: move $a0, $s0
    a1 = 2;                                                     // 0x00677f34: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x00677f38: jal 0x685980
    a2 = 7;                                                     // 0x00677f3c: addiu $a2, $zero, 7
label_0x677f40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677f40: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677f44: lq $s0, 0($sp)
    return;                                                     // 0x00677f48: jr $ra
    sp = sp + 0x20;                                             // 0x00677f4c: addiu $sp, $sp, 0x20
}