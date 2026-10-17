void func_006a6f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a6f10: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006a6f14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a6f18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a6f1c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a6f20: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a6f60;                          // 0x006a6f24: beq $a1, $v1, 0x6a6f60
    s0 = a0;                                                    // 0x006a6f28: move $s0, $a0
    if (a1 == 0) goto label_0x6a6f3c;                           // 0x006a6f2c: beqz $a1, 0x6a6f3c
    /* nop */                                                   // 0x006a6f30: nop 
    goto label_0x6a6fa8;                                        // 0x006a6f34: b 0x6a6fa8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6f38: ld $ra, 0x10($sp)
label_0x6a6f3c:
    v0 = a1 + 1;                                                // 0x006a6f3c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a6f40: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x006a6f44: move $a1, $zero
    func_006aa920();  // 6aa920                                 // 0x006a6f48: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a6f4c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a6f50: jal 0x55efb0
    a0 = s0;                                                    // 0x006a6f54: move $a0, $s0
    goto label_0x6a6fa4;                                        // 0x006a6f58: b 0x6a6fa4
    /* nop */                                                   // 0x006a6f5c: nop 
label_0x6a6f60:
    v0 = 0x3f80 << 16;                                          // 0x006a6f60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a6f64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a6f68: jal 0x55eb00
    /* nop */                                                   // 0x006a6f6c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a6f70: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a6f74: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a6f78: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a6f7c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a6f80: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a6fa4;                            // 0x006a6f84: bgtz $v1, 0x6a6fa4
    a0 = s0;                                                    // 0x006a6f88: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006a6f8c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a6f90: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a6fa4;                           // 0x006a6f94: beqz $v0, 0x6a6fa4
    a0 = s0;                                                    // 0x006a6f98: move $a0, $s0
    func_006a9e30();  // 6a9e30                                 // 0x006a6f9c: jal 0x6a9e30
    /* nop */                                                   // 0x006a6fa0: nop 
label_0x6a6fa4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a6fa4: ld $ra, 0x10($sp)
label_0x6a6fa8:
    s0 = *(vec128_t*)(sp);                                      // 0x006a6fa8: lq $s0, 0($sp)
    return;                                                     // 0x006a6fac: jr $ra
    sp = sp + 0x20;                                             // 0x006a6fb0: addiu $sp, $sp, 0x20
}