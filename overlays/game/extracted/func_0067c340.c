void func_0067c340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c340: addiu $sp, $sp, -0x20
    v0 = 0x3fc0 << 16;                                          // 0x0067c344: lui $v0, 0x3fc0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c348: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c34c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067c350: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067c354: jal 0x55eb00
    s0 = a0;                                                    // 0x0067c358: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0067c35c: lh $v1, 0x10($s0)
    a0 = s0;                                                    // 0x0067c360: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0067c364: lh $v0, 0x92($s0)
    a2 = 0x800;                                                 // 0x0067c368: addiu $a2, $zero, 0x800
    v0 = v1 - v0;                                               // 0x0067c36c: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x0067c370: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x0067c374: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0067c378: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x67c390;                           // 0x0067c37c: beqz $v0, 0x67c390
    /* nop */                                                   // 0x0067c380: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c384: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0067c388: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067c38c: sb $v1, 0xa($s0)
label_0x67c390:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c390: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067c394: lq $s0, 0($sp)
    return;                                                     // 0x0067c398: jr $ra
    sp = sp + 0x20;                                             // 0x0067c39c: addiu $sp, $sp, 0x20
}