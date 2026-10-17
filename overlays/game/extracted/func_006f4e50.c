void func_006f4e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f4e50: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006f4e54: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f4e58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f4e5c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x006f4e60: sb $v0, 0xc9e($a0)
    FPU_F1 = *(float*)((a0) + 0xd0);  // Load float             // 0x006f4e64: lwc1 $f1, 0xd0($a0)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x006f4e68: lwc1 $f0, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f4e6c: add.s $f0, $f0, $f1
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x006f4e70: swc1 $f0, 0x3c($a0)
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x006f4e74: lbu $v0, 4($a0)
    if (v0 == 0) goto label_0x6f4ea8;                           // 0x006f4e78: beqz $v0, 0x6f4ea8
    s0 = a0;                                                    // 0x006f4e7c: move $s0, $a0
    at = 0x47 << 16;                                            // 0x006f4e80: lui $at, 0x47
    v0 = 0x41a0 << 16;                                          // 0x006f4e84: lui $v0, 0x41a0
    FPU_F2 = *(float*)((at) + 0x507c);  // Load float           // 0x006f4e88: lwc1 $f2, 0x507c($at)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f4e8c: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f4e90: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x006f4e94: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f4e98: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6f4ea8;                         // 0x006f4e9c: bc1f 0x6f4ea8
    /* nop */                                                   // 0x006f4ea0: nop 
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f4ea4: swc1 $f1, 0x3c($s0)
label_0x6f4ea8:
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x006f4ea8: lh $a1, 0xbf8($s0)
    func_006115b0();  // 6115b0                                 // 0x006f4eac: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006f4eb0: lh $a0, 0xbf4($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006f4eb4: lh $a1, 0x92($s0)
    v1 = 0x3f80 << 16;                                          // 0x006f4eb8: lui $v1, 0x3f80
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x006f4ebc: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x006f4ec0: move $a0, $s0
    v0 = a1 + v0;                                               // 0x006f4ec4: addu $v0, $a1, $v0
    func_0055eb00();  // 55eb00                                 // 0x006f4ec8: jal 0x55eb00
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006f4ecc: sh $v0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f4ed0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f4ed4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f4ed8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f4edc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f4ee0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6f4f20;                           // 0x006f4ee4: bgez $v1, 0x6f4f20
    /* nop */                                                   // 0x006f4ee8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f4eec: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f4ef0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f4ef4: move $a0, $s0
    a1 = 0xa;                                                   // 0x006f4ef8: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x006f4efc: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f4f00: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f4f04: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f4f08: jal 0x55efb0
    a0 = s0;                                                    // 0x006f4f0c: move $a0, $s0
    a0 = s0;                                                    // 0x006f4f10: move $a0, $s0
    a1 = 8;                                                     // 0x006f4f14: addiu $a1, $zero, 8
    func_001b8a80();  // 1b8a80                                 // 0x006f4f18: jal 0x1b8a80
    a2 = 0;                                                     // 0x006f4f1c: move $a2, $zero
label_0x6f4f20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f4f20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f4f24: lq $s0, 0($sp)
    return;                                                     // 0x006f4f28: jr $ra
    sp = sp + 0x20;                                             // 0x006f4f2c: addiu $sp, $sp, 0x20
}