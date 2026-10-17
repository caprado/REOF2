void func_006759a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006759a0: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x006759a4: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006759a8: sd $ra, 0x10($sp)
    a2 = 0;                                                     // 0x006759ac: move $a2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x006759b0: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x006759b4: lbu $v0, 0xa($a0)
    s0 = a0;                                                    // 0x006759b8: move $s0, $a0
    v0 = v0 + 1;                                                // 0x006759bc: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x006759c0: jal 0x686670
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006759c4: sb $v0, 0xa($a0)
    func_0055efb0();  // 55efb0                                 // 0x006759c8: jal 0x55efb0
    a0 = s0;                                                    // 0x006759cc: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x006759d0: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x006759d4: move $a0, $s0
    func_00615370();  // 615370                                 // 0x006759d8: jal 0x615370
    a1 = 0;                                                     // 0x006759dc: move $a1, $zero
    a1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006759e0: lbu $a1, -0x5f20($gp)
    v1 = 0x258;                                                 // 0x006759e4: addiu $v1, $zero, 0x258
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006759e8: lh $a0, 0xe($s0)
    lo = v1 / a1; hi = v1 % a1;                                 // 0x006759ec: div $zero, $v1, $a1
    /* nop */                                                   // 0x006759f0: nop 
    /* nop */                                                   // 0x006759f4: nop 
    v1 = lo;                                                    // 0x006759f8: mflo $v1
    at = (v1 < a0) ? 1 : 0;                                     // 0x006759fc: slt $at, $v1, $a0
    if (at == 0) goto label_0x675a48;                           // 0x00675a00: beqz $at, 0x675a48
    v1 = -1;                                                    // 0x00675a04: addiu $v1, $zero, -1
    FPU_F1 = *(float*)((s0) + 0x1e8);  // Load float            // 0x00675a08: lwc1 $f1, 0x1e8($s0)
    FPU_F0 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00675a0c: lwc1 $f0, 0x1e4($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00675a10: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00675a14: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00675a18: mfc1 $v1, $f0
    /* nop */                                                   // 0x00675a1c: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00675a20: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00675a24: dsra32 $v1, $v1, 0x10
    lo = v1 / a1; hi = v1 % a1;                                 // 0x00675a28: div $zero, $v1, $a1
    /* nop */                                                   // 0x00675a2c: nop 
    /* nop */                                                   // 0x00675a30: nop 
    v1 = lo;                                                    // 0x00675a34: mflo $v1
    v1 = a0 - v1;                                               // 0x00675a38: subu $v1, $a0, $v1
    v1 = v1 + -1;                                               // 0x00675a3c: addiu $v1, $v1, -1
    goto label_0x675a4c;                                        // 0x00675a40: b 0x675a4c
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00675a44: sh $v1, 0x10($s0)
label_0x675a48:
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00675a48: sh $v1, 0x10($s0)
label_0x675a4c:
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00675a4c: sb $zero, 0xc55($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00675a50: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00675a54: lq $s0, 0($sp)
    return;                                                     // 0x00675a58: jr $ra
    sp = sp + 0x20;                                             // 0x00675a5c: addiu $sp, $sp, 0x20
}