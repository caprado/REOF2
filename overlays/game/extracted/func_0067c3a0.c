void func_0067c3a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067c3a0: addiu $sp, $sp, -0x20
    v0 = 0x3fc0 << 16;                                          // 0x0067c3a4: lui $v0, 0x3fc0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067c3a8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067c3ac: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067c3b0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067c3b4: jal 0x55eb00
    s0 = a0;                                                    // 0x0067c3b8: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067c3bc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067c3c0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67c3e0;                           // 0x0067c3c4: blez $v1, 0x67c3e0
    /* nop */                                                   // 0x0067c3c8: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067c3cc: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0067c3d0: move $a0, $s0
    v0 = v0 | 1;                                                // 0x0067c3d4: ori $v0, $v0, 1
    func_006882f0();  // 6882f0                                 // 0x0067c3d8: jal 0x6882f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0067c3dc: sb $v0, 0x115($s0)
label_0x67c3e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c3e0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067c3e4: lq $s0, 0($sp)
    return;                                                     // 0x0067c3e8: jr $ra
    sp = sp + 0x20;                                             // 0x0067c3ec: addiu $sp, $sp, 0x20
}