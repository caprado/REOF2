void func_005b7ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b7ea0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x005b7ea4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b7ea8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7eac: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x005b7eb0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x005b7eb4: jal 0x55eb00
    s0 = a0;                                                    // 0x005b7eb8: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x005b7ebc: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x005b7ec0: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x005b7ec4: jal 0x3434f0
    a1 = a0;                                                    // 0x005b7ec8: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x005b7ecc: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x005b7ed0: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b7ed4: jal 0x3434f0
    a1 = a0;                                                    // 0x005b7ed8: move $a1, $a0
    func_005b8020();  // 5b8020                                 // 0x005b7edc: jal 0x5b8020
    a0 = s0;                                                    // 0x005b7ee0: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005b7ee4: lh $a0, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0x98);                              // 0x005b7ee8: lh $v1, 0x98($s0)
    v1 = a0 + v1;                                               // 0x005b7eec: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x90) = v1;                             // 0x005b7ef0: sh $v1, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005b7ef4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005b7ef8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b7efc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b7f00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b7f04: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b7f60;                            // 0x005b7f08: bgtz $v1, 0x5b7f60
    /* nop */                                                   // 0x005b7f0c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b7f10: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b7f14: mtc1 $zero, $f12
    a0 = s0 + 0xcc;                                             // 0x005b7f18: addiu $a0, $s0, 0xcc
    v0 = v0 + 1;                                                // 0x005b7f1c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b7f20: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x005b7f24: sh $zero, 0x90($s0)
    FPU_F13 = *(float*)((gp) + -0x7f40);  // Load float         // 0x005b7f28: lwc1 $f13, -0x7f40($gp)
    func_005ba1a0();  // 5ba1a0                                 // 0x005b7f2c: jal 0x5ba1a0
    FPU_F14 = FPU_F12;                                          // 0x005b7f30: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b7f34: mtc1 $zero, $f12
    a0 = s0 + 0xd18;                                            // 0x005b7f38: addiu $a0, $s0, 0xd18
    FPU_F13 = FPU_F12;                                          // 0x005b7f3c: mov.s $f13, $f12
    func_005ba1a0();  // 5ba1a0                                 // 0x005b7f40: jal 0x5ba1a0
    FPU_F14 = FPU_F12;                                          // 0x005b7f44: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b7f48: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b7f4c: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b7f50: jal 0x5b9fc0
    a1 = 0xc;                                                   // 0x005b7f54: addiu $a1, $zero, 0xc
    func_0055efb0();  // 55efb0                                 // 0x005b7f58: jal 0x55efb0
    a0 = s0;                                                    // 0x005b7f5c: move $a0, $s0
label_0x5b7f60:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b7f60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7f64: lq $s0, 0($sp)
    return;                                                     // 0x005b7f68: jr $ra
    sp = sp + 0x20;                                             // 0x005b7f6c: addiu $sp, $sp, 0x20
}