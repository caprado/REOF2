void func_005e7fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7fa0: addiu $sp, $sp, -0x20
    v0 = 5;                                                     // 0x005e7fa4: addiu $v0, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7fa8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x005e7fac: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e7fb0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005e7fb4: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x005e7fb8: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x005e7fbc: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0xc9e) = v1;                             // 0x005e7fc0: sb $v1, 0xc9e($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7fc4: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e7fc8: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x005e7fcc: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x005e7fd0: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005e7fd4: sw $v0, 0xcb0($a0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005e7fd8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e7fdc: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5e7ff0;                           // 0x005e7fe0: blez $v0, 0x5e7ff0
    /* nop */                                                   // 0x005e7fe4: nop 
    v0 = 9;                                                     // 0x005e7fe8: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e7fec: sb $v0, 0xa($s0)
label_0x5e7ff0:
    v0 = 0x40a0 << 16;                                          // 0x005e7ff0: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e7ff4: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7ff8: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e7ffc: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e8000: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e8004: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e8008: addiu $a2, $a2, -0x32b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e800c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e8010: lq $s0, 0($sp)
    return;                                                     // 0x005e8014: jr $ra
    sp = sp + 0x20;                                             // 0x005e8018: addiu $sp, $sp, 0x20
}