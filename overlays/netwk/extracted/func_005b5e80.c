void func_005b5e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005b5e80: addiu $sp, $sp, -0x60
    v0 = 0x439c << 16;                                          // 0x005b5e84: lui $v0, 0x439c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b5e88: sd $ra, 0x30($sp)
    a0 = 0x86 << 16;                                            // 0x005b5e8c: lui $a0, 0x86
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b5e90: sq $s2, 0x20($sp)
    v1 = 0x42f0 << 16;                                          // 0x005b5e94: lui $v1, 0x42f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b5e98: sq $s1, 0x10($sp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005b5e9c: mtc1 $v0, $f13
    s1 = 0x63 << 16;                                            // 0x005b5ea0: lui $s1, 0x63
    *(vec128_t*)(sp) = s0;                                      // 0x005b5ea4: sq $s0, 0($sp)
    s1 = 0x0062e6e8;  // s1 + -0x1918                           // 0x005b5ea8: addiu $s1, $s1, -0x1918
    a0 = 0x00867e30;  // a0 + 0x7e30                            // 0x005b5eac: addiu $a0, $a0, 0x7e30
    s2 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b5eb0: lb $s2, 7($s1)
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x005b5eb4: mtc1 $v1, $f12
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x005b5eb8: mtc1 $zero, $f14
    v0 = s2 << 8;                                               // 0x005b5ebc: sll $v0, $s2, 8
    v0 = v0 + s2;                                               // 0x005b5ec0: addu $v0, $v0, $s2
    s0 = a0 + v0;                                               // 0x005b5ec4: addu $s0, $a0, $v0
    func_0054f200();  // 54f200                                 // 0x005b5ec8: jal 0x54f200
    a0 = s0 + 0x100d;                                           // 0x005b5ecc: addiu $a0, $s0, 0x100d
    v0 = 0x42f0 << 16;                                          // 0x005b5ed0: lui $v0, 0x42f0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b5ed4: mtc1 $v0, $f12
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x005b5ed8: mtc1 $zero, $f14
    v0 = 0x43a7 << 16;                                          // 0x005b5edc: lui $v0, 0x43a7
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005b5ee0: mtc1 $v0, $f13
    func_0054f200();  // 54f200                                 // 0x005b5ee4: jal 0x54f200
    a0 = s0 + 0x1a17;                                           // 0x005b5ee8: addiu $a0, $s0, 0x1a17
    func_00546080();  // 546080                                 // 0x005b5eec: jal 0x546080
    a0 = 0;                                                     // 0x005b5ef0: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x005b5ef4: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005b5ef8: addiu $a0, $zero, 0x14
    v1 = s2 << 6;                                               // 0x005b5efc: sll $v1, $s2, 6
    v0 = 0x87 << 16;                                            // 0x005b5f00: lui $v0, 0x87
    v1 = v1 + s2;                                               // 0x005b5f04: addu $v1, $v1, $s2
    v0 = 0x0086b160;  // v0 + -0x4ea0                           // 0x005b5f08: addiu $v0, $v0, -0x4ea0
    v1 = v1 << 2;                                               // 0x005b5f0c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b5f10: addu $v0, $v0, $v1
    s0 = v0 + 0xd;                                              // 0x005b5f14: addiu $s0, $v0, 0xd
    func_0010ae00();  // 10ae00                                 // 0x005b5f18: jal 0x10ae00
    a0 = s0;                                                    // 0x005b5f1c: move $a0, $s0
    v1 = (unsigned)v0 >> 1;                                     // 0x005b5f20: srl $v1, $v0, 1
    v0 = v1 << 2;                                               // 0x005b5f24: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005b5f28: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005b5f2c: sll $v0, $v0, 2
    if (v0 >= 0) goto label_0x5b5f40;                           // 0x005b5f30: bgez $v0, 0x5b5f40
    v1 = v0 >> 1;                                               // 0x005b5f34: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x005b5f38: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x005b5f3c: sra $v1, $v0, 1
label_0x5b5f40:
    v0 = 0x140;                                                 // 0x005b5f40: addiu $v0, $zero, 0x140
    a3 = s0;                                                    // 0x005b5f44: move $a3, $s0
    a0 = v0 - v1;                                               // 0x005b5f48: subu $a0, $v0, $v1
    a1 = 0x48;                                                  // 0x005b5f4c: addiu $a1, $zero, 0x48
    func_00545fa0();  // 545fa0                                 // 0x005b5f50: jal 0x545fa0
    a2 = 0;                                                     // 0x005b5f54: move $a2, $zero
    func_00546080();  // 546080                                 // 0x005b5f58: jal 0x546080
    a0 = 0;                                                     // 0x005b5f5c: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x005b5f60: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005b5f64: addiu $a0, $zero, 0x10
    at = 0x5e << 16;                                            // 0x005b5f68: lui $at, 0x5e
    a0 = 0x158;                                                 // 0x005b5f6c: addiu $a0, $zero, 0x158
    v0 = g_005dce80;  // Global at 0x005dce80                   // 0x005b5f70: lw $v0, -0x3180($at)
    a1 = 0xe8;                                                  // 0x005b5f74: addiu $a1, $zero, 0xe8
    a3 = *(int32_t*)(v0);                                       // 0x005b5f78: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b5f7c: jal 0x545fa0
    a2 = 0;                                                     // 0x005b5f80: move $a2, $zero
    v0 = s2 << 5;                                               // 0x005b5f84: sll $v0, $s2, 5
    v1 = 0x86 << 16;                                            // 0x005b5f88: lui $v1, 0x86
    a0 = v0 + s2;                                               // 0x005b5f8c: addu $a0, $v0, $s2
    at = 0x5e << 16;                                            // 0x005b5f90: lui $at, 0x5e
    v0 = g_005dcd7c;  // Global at 0x005dcd7c                   // 0x005b5f94: lw $v0, -0x3284($at)
    v1 = 0x00867e30;  // v1 + 0x7e30                            // 0x005b5f98: addiu $v1, $v1, 0x7e30
    s0 = v1 + a0;                                               // 0x005b5f9c: addu $s0, $v1, $a0
    a1 = 0x60 << 16;                                            // 0x005b5fa0: lui $a1, 0x60
    a0 = sp + 0x40;                                             // 0x005b5fa4: addiu $a0, $sp, 0x40
    a1 = 0x005f9290;  // a1 + -0x6d70                           // 0x005b5fa8: addiu $a1, $a1, -0x6d70
    a3 = *(int32_t*)(v0);                                       // 0x005b5fac: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b5fb0: jal 0x10a4d8
    a2 = s0 + 0x2522;                                           // 0x005b5fb4: addiu $a2, $s0, 0x2522
    a0 = 0x198;                                                 // 0x005b5fb8: addiu $a0, $zero, 0x198
    a1 = 0xf8;                                                  // 0x005b5fbc: addiu $a1, $zero, 0xf8
    a2 = 0;                                                     // 0x005b5fc0: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b5fc4: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005b5fc8: addiu $a3, $sp, 0x40
    at = 0x5e << 16;                                            // 0x005b5fcc: lui $at, 0x5e
    a0 = 0x168;                                                 // 0x005b5fd0: addiu $a0, $zero, 0x168
    v0 = g_005dce84;  // Global at 0x005dce84                   // 0x005b5fd4: lw $v0, -0x317c($at)
    a1 = 0xc0;                                                  // 0x005b5fd8: addiu $a1, $zero, 0xc0
    a3 = *(int32_t*)(v0);                                       // 0x005b5fdc: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b5fe0: jal 0x545fa0
    a2 = 0;                                                     // 0x005b5fe4: move $a2, $zero
    at = 0x5e << 16;                                            // 0x005b5fe8: lui $at, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b5fec: lui $a1, 0x60
    v0 = g_005dcd7c;  // Global at 0x005dcd7c                   // 0x005b5ff0: lw $v0, -0x3284($at)
    a2 = s0 + 0x266c;                                           // 0x005b5ff4: addiu $a2, $s0, 0x266c
    a0 = sp + 0x40;                                             // 0x005b5ff8: addiu $a0, $sp, 0x40
    a3 = *(int32_t*)(v0);                                       // 0x005b5ffc: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b6000: jal 0x10a4d8
    a1 = 0x005f9290;  // a1 + -0x6d70                           // 0x005b6004: addiu $a1, $a1, -0x6d70
    a0 = 0x198;                                                 // 0x005b6008: addiu $a0, $zero, 0x198
    a1 = 0xd0;                                                  // 0x005b600c: addiu $a1, $zero, 0xd0
    a2 = 0;                                                     // 0x005b6010: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b6014: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005b6018: addiu $a3, $sp, 0x40
    func_005460a0();  // 5460a0                                 // 0x005b601c: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005b6020: addiu $a0, $zero, 0x10
    func_00546080();  // 546080                                 // 0x005b6024: jal 0x546080
    a0 = 0;                                                     // 0x005b6028: move $a0, $zero
    v0 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b602c: lb $v0, 7($s1)
    a1 = 0x60 << 16;                                            // 0x005b6030: lui $a1, 0x60
    a3 = g_0024b54c;  // Global at 0x0024b54c (gp-0x5ba4)       // 0x005b6034: lbu $a3, -0x5ba4($gp)
    a0 = sp + 0x40;                                             // 0x005b6038: addiu $a0, $sp, 0x40
    a1 = 0x005f9298;  // a1 + -0x6d68                           // 0x005b603c: addiu $a1, $a1, -0x6d68
    func_0010a4d8();  // 10a4d8                                 // 0x005b6040: jal 0x10a4d8
    a2 = v0 + 1;                                                // 0x005b6044: addiu $a2, $v0, 1
    func_0010ae00();  // 10ae00                                 // 0x005b6048: jal 0x10ae00
    a0 = sp + 0x40;                                             // 0x005b604c: addiu $a0, $sp, 0x40
    v1 = (unsigned)v0 >> 1;                                     // 0x005b6050: srl $v1, $v0, 1
    v0 = v1 << 2;                                               // 0x005b6054: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005b6058: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005b605c: sll $v0, $v0, 2
    if (v0 >= 0) goto label_0x5b6070;                           // 0x005b6060: bgez $v0, 0x5b6070
    v1 = v0 >> 1;                                               // 0x005b6064: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x005b6068: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x005b606c: sra $v1, $v0, 1
label_0x5b6070:
    v0 = 0x140;                                                 // 0x005b6070: addiu $v0, $zero, 0x140
    a1 = 0x120;                                                 // 0x005b6074: addiu $a1, $zero, 0x120
    a0 = v0 - v1;                                               // 0x005b6078: subu $a0, $v0, $v1
    a2 = 0;                                                     // 0x005b607c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b6080: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005b6084: addiu $a3, $sp, 0x40
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b6088: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b608c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b6090: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b6094: lq $s0, 0($sp)
    return;                                                     // 0x005b6098: jr $ra
    sp = sp + 0x60;                                             // 0x005b609c: addiu $sp, $sp, 0x60
}