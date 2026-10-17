void func_00656ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00656ec0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x00656ec4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00656ec8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00656ecc: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x00656ed0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x656f78;                          // 0x00656ed4: beq $a2, $v1, 0x656f78
    s0 = a0;                                                    // 0x00656ed8: move $s0, $a0
    a1 = 1;                                                     // 0x00656edc: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x656f24;                          // 0x00656ee0: beq $a2, $a1, 0x656f24
    /* nop */                                                   // 0x00656ee4: nop 
    if (a2 == 0) goto label_0x656ef8;                           // 0x00656ee8: beqz $a2, 0x656ef8
    /* nop */                                                   // 0x00656eec: nop 
    goto label_0x656fc8;                                        // 0x00656ef0: b 0x656fc8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656ef4: ld $ra, 0x10($sp)
label_0x656ef8:
    v0 = a2 + 1;                                                // 0x00656ef8: addiu $v0, $a2, 1
    a1 = 0x1f;                                                  // 0x00656efc: addiu $a1, $zero, 0x1f
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00656f00: mtc1 $zero, $f12
    func_00659ea0();  // 659ea0                                 // 0x00656f04: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00656f08: sb $v0, 0xa($s0)
    func_00654000();  // 654000                                 // 0x00656f0c: jal 0x654000
    a0 = s0;                                                    // 0x00656f10: move $a0, $s0
    func_0065aa20();  // 65aa20                                 // 0x00656f14: jal 0x65aa20
    /* nop */                                                   // 0x00656f18: nop 
    goto label_0x656fc4;                                        // 0x00656f1c: b 0x656fc4
    /* nop */                                                   // 0x00656f20: nop 
label_0x656f24:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00656f24: lwc1 $f1, 0x1e4($s0)
    v0 = 0x42c8 << 16;                                          // 0x00656f28: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00656f2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00656f30: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00656f34: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x656f64;                          // 0x00656f38: bc1t 0x656f64
    v0 = 0x3f80 << 16;                                          // 0x00656f3c: lui $v0, 0x3f80
    v0 = 0x41f0 << 16;                                          // 0x00656f40: lui $v0, 0x41f0
    v1 = a2 + 1;                                                // 0x00656f44: addiu $v1, $a2, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656f48: mtc1 $v0, $f12
    func_00659ea0();  // 659ea0                                 // 0x00656f4c: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00656f50: sb $v1, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00656f54: jal 0x55efb0
    a0 = s0;                                                    // 0x00656f58: move $a0, $s0
    goto label_0x656fc4;                                        // 0x00656f5c: b 0x656fc4
    /* nop */                                                   // 0x00656f60: nop 
label_0x656f64:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656f64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656f68: jal 0x55eb00
    /* nop */                                                   // 0x00656f6c: nop 
    goto label_0x656fc4;                                        // 0x00656f70: b 0x656fc4
    /* nop */                                                   // 0x00656f74: nop 
label_0x656f78:
    func_00654140();  // 654140                                 // 0x00656f78: jal 0x654140
    /* nop */                                                   // 0x00656f7c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00656f80: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00656f84: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x656fb4;                           // 0x00656f88: bnez $v0, 0x656fb4
    /* nop */                                                   // 0x00656f8c: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00656f90: lbu $v0, -0x5f20($gp)
    v1 = 0x168;                                                 // 0x00656f94: addiu $v1, $zero, 0x168
    a0 = s0;                                                    // 0x00656f98: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00656f9c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00656fa0: nop 
    /* nop */                                                   // 0x00656fa4: nop 
    v0 = lo;                                                    // 0x00656fa8: mflo $v0
    func_00658c20();  // 658c20                                 // 0x00656fac: jal 0x658c20
    *(uint16_t*)((s0) + 0xd26) = v0;                            // 0x00656fb0: sh $v0, 0xd26($s0)
label_0x656fb4:
    v0 = 0x3f80 << 16;                                          // 0x00656fb4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656fb8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656fbc: jal 0x55eb00
    a0 = s0;                                                    // 0x00656fc0: move $a0, $s0
label_0x656fc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656fc4: ld $ra, 0x10($sp)
label_0x656fc8:
    s0 = *(vec128_t*)(sp);                                      // 0x00656fc8: lq $s0, 0($sp)
    return;                                                     // 0x00656fcc: jr $ra
    sp = sp + 0x20;                                             // 0x00656fd0: addiu $sp, $sp, 0x20
}