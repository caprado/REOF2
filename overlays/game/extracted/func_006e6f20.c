void func_006e6f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e6f20: addiu $sp, $sp, -0x50
    a1 = 0x75 << 16;                                            // 0x006e6f24: lui $a1, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e6f28: sd $ra, 0x10($sp)
    t1 = 0x75 << 16;                                            // 0x006e6f2c: lui $t1, 0x75
    *(vec128_t*)(sp) = s0;                                      // 0x006e6f30: sq $s0, 0($sp)
    a1 = 0x0074e458;  // a1 + -0x1ba8                           // 0x006e6f34: addiu $a1, $a1, -0x1ba8
    v1 = g_0074e458;  // Global at 0x0074e458                   // 0x006e6f38: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006e6f3c: lwc1 $f0, 8($a1)
    t2 = sp + 0x40;                                             // 0x006e6f40: addiu $t2, $sp, 0x40
    a3 = 0x75 << 16;                                            // 0x006e6f44: lui $a3, 0x75
    t1 = 0x0074e468;  // t1 + -0x1b98                           // 0x006e6f48: addiu $t1, $t1, -0x1b98
    t0 = sp + 0x30;                                             // 0x006e6f4c: addiu $t0, $sp, 0x30
    a3 = 0x0074e478;  // a3 + -0x1b88                           // 0x006e6f50: addiu $a3, $a3, -0x1b88
    a2 = sp + 0x20;                                             // 0x006e6f54: addiu $a2, $sp, 0x20
    s0 = a0;                                                    // 0x006e6f58: move $s0, $a0
    *(uint64_t*)(t2) = v1;                                      // 0x006e6f5c: sd $v1, 0($t2)
    a1 = 0x47 << 16;                                            // 0x006e6f60: lui $a1, 0x47
    *(float*)((t2) + 8) = FPU_F0;  // Store float               // 0x006e6f64: swc1 $f0, 8($t2)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x006e6f68: addiu $a1, $a1, 0x76e0
    v1 = g_0074e468;  // Global at 0x0074e468                   // 0x006e6f6c: ld $v1, 0($t1)
    FPU_F0 = *(float*)((t1) + 8);  // Load float                // 0x006e6f70: lwc1 $f0, 8($t1)
    *(uint64_t*)(t0) = v1;                                      // 0x006e6f74: sd $v1, 0($t0)
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x006e6f78: swc1 $f0, 8($t0)
    v1 = g_0074e478;  // Global at 0x0074e478                   // 0x006e6f7c: ld $v1, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x006e6f80: lwc1 $f0, 8($a3)
    *(uint64_t*)(a2) = v1;                                      // 0x006e6f84: sd $v1, 0($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x006e6f88: swc1 $f0, 8($a2)
    v1 = *(int32_t*)((a0) + 0x68);                              // 0x006e6f8c: lw $v1, 0x68($a0)
    a2 = *(int32_t*)((a0) + 0x64);                              // 0x006e6f90: lw $a2, 0x64($a0)
    v1 = v1 << 1;                                               // 0x006e6f94: sll $v1, $v1, 1
    a0 = a2 << 6;                                               // 0x006e6f98: sll $a0, $a2, 6
    a0 = a1 + a0;                                               // 0x006e6f9c: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x006e6fa0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006e6fa4: lh $v1, 0($v1)
    if (v1 > 0) goto label_0x6e6ff4;                            // 0x006e6fa8: bgtz $v1, 0x6e6ff4
    at = 0x31 << 16;                                            // 0x006e6fac: lui $at, 0x31
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006e6fb0: lw $a0, 0x60($s0)
    func_005433f0();  // 5433f0                                 // 0x006e6fb4: jal 0x5433f0
    a1 = 1;                                                     // 0x006e6fb8: addiu $a1, $zero, 1
    at = 0x31 << 16;                                            // 0x006e6fbc: lui $at, 0x31
    v1 = 0x2d;                                                  // 0x006e6fc0: addiu $v1, $zero, 0x2d
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006e6fc4: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x6e70e4;                          // 0x006e6fc8: bne $a0, $v1, 0x6e70e4
    /* nop */                                                   // 0x006e6fcc: nop 
    v0 = 0x3f80 << 16;                                          // 0x006e6fd0: lui $v0, 0x3f80
    a0 = sp + 0x20;                                             // 0x006e6fd4: addiu $a0, $sp, 0x20
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e6fd8: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x006e6fdc: move $a1, $zero
    a2 = 3;                                                     // 0x006e6fe0: addiu $a2, $zero, 3
    func_005b2c80();  // 5b2c80                                 // 0x006e6fe4: jal 0x5b2c80
    a3 = 1;                                                     // 0x006e6fe8: addiu $a3, $zero, 1
    goto label_0x6e70e8;                                        // 0x006e6fec: b 0x6e70e8
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006e6ff0: lw $a0, 0x60($s0)
label_0x6e6ff4:
    v1 = 0x10;                                                  // 0x006e6ff4: addiu $v1, $zero, 0x10
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006e6ff8: lhu $a0, 0x37bc($at)
    if (a0 == v1) goto label_0x6e700c;                          // 0x006e6ffc: beq $a0, $v1, 0x6e700c
    v1 = 0x2d;                                                  // 0x006e7000: addiu $v1, $zero, 0x2d
    if (a0 != v1) goto label_0x6e70e4;                          // 0x006e7004: bne $a0, $v1, 0x6e70e4
    /* nop */                                                   // 0x006e7008: nop 
label_0x6e700c:
    v1 = *(int8_t*)((s0) + 4);                                  // 0x006e700c: lb $v1, 4($s0)
    if (v1 != 0) goto label_0x6e7044;                           // 0x006e7010: bnez $v1, 0x6e7044
    v1 = 1;                                                     // 0x006e7014: addiu $v1, $zero, 1
    a0 = 0x47 << 16;                                            // 0x006e7018: lui $a0, 0x47
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006e701c: sb $v1, 4($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e7020: addiu $a0, $a0, 0x76e0
    a1 = *(int32_t*)((s0) + 0x64);                              // 0x006e7024: lw $a1, 0x64($s0)
    v1 = *(int32_t*)((s0) + 0x68);                              // 0x006e7028: lw $v1, 0x68($s0)
    a1 = a1 << 6;                                               // 0x006e702c: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e7030: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e7034: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e7038: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006e703c: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e7040: sh $v1, 0xc($s0)
label_0x6e7044:
    a2 = *(int32_t*)((s0) + 0x64);                              // 0x006e7044: lw $a2, 0x64($s0)
    a1 = 0x47 << 16;                                            // 0x006e7048: lui $a1, 0x47
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x006e704c: lw $a0, 0x68($s0)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x006e7050: addiu $a1, $a1, 0x76e0
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006e7054: lh $v1, 0xc($s0)
    a2 = a2 << 6;                                               // 0x006e7058: sll $a2, $a2, 6
    a1 = a1 + a2;                                               // 0x006e705c: addu $a1, $a1, $a2
    a0 = a0 << 1;                                               // 0x006e7060: sll $a0, $a0, 1
    a0 = a0 + a1;                                               // 0x006e7064: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x006e7068: lh $a0, 0($a0)
    at = (a0 < v1) ? 1 : 0;                                     // 0x006e706c: slt $at, $a0, $v1
    if (at == 0) goto label_0x6e70e4;                           // 0x006e7070: beqz $at, 0x6e70e4
    /* nop */                                                   // 0x006e7074: nop 
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x006e7078: sh $a0, 0xc($s0)
    at = 0x31 << 16;                                            // 0x006e707c: lui $at, 0x31
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x006e7080: lhu $a0, 0x37bc($at)
    v1 = 0x2d;                                                  // 0x006e7084: addiu $v1, $zero, 0x2d
    if (a0 == v1) goto label_0x6e70bc;                          // 0x006e7088: beq $a0, $v1, 0x6e70bc
    v1 = 0x10;                                                  // 0x006e708c: addiu $v1, $zero, 0x10
    if (a0 == v1) goto label_0x6e70a0;                          // 0x006e7090: beq $a0, $v1, 0x6e70a0
    /* nop */                                                   // 0x006e7094: nop 
    goto label_0x6e70e4;                                        // 0x006e7098: b 0x6e70e4
    /* nop */                                                   // 0x006e709c: nop 
label_0x6e70a0:
    a0 = 0x62;                                                  // 0x006e70a0: addiu $a0, $zero, 0x62
    a1 = 0;                                                     // 0x006e70a4: move $a1, $zero
    a2 = sp + 0x30;                                             // 0x006e70a8: addiu $a2, $sp, 0x30
    func_005b27e0();  // 5b27e0                                 // 0x006e70ac: jal 0x5b27e0
    a3 = 0;                                                     // 0x006e70b0: move $a3, $zero
    goto label_0x6e70e4;                                        // 0x006e70b4: b 0x6e70e4
    /* nop */                                                   // 0x006e70b8: nop 
label_0x6e70bc:
    a0 = sp + 0x40;                                             // 0x006e70bc: addiu $a0, $sp, 0x40
    func_001b8170();  // 1b8170                                 // 0x006e70c0: jal 0x1b8170
    a1 = 0x76;                                                  // 0x006e70c4: addiu $a1, $zero, 0x76
    v0 = 0x3f80 << 16;                                          // 0x006e70c8: lui $v0, 0x3f80
    a0 = sp + 0x20;                                             // 0x006e70cc: addiu $a0, $sp, 0x20
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e70d0: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x006e70d4: move $a1, $zero
    a2 = 3;                                                     // 0x006e70d8: addiu $a2, $zero, 3
    func_005b2c80();  // 5b2c80                                 // 0x006e70dc: jal 0x5b2c80
    a3 = 0;                                                     // 0x006e70e0: move $a3, $zero
label_0x6e70e4:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006e70e4: lw $a0, 0x60($s0)
label_0x6e70e8:
    a1 = 0x49 << 16;                                            // 0x006e70e8: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e70ec: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e70f0: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e70f4: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e70f8: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e70fc: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e7100: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e7104: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e7108: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e710c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e7120;                           // 0x006e7110: beqz $v1, 0x6e7120
    a0 = s0;                                                    // 0x006e7114: move $a0, $s0
    func_0058e1a0();  // 58e1a0                                 // 0x006e7118: jal 0x58e1a0
    /* nop */                                                   // 0x006e711c: nop 
label_0x6e7120:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e7120: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e7124: lq $s0, 0($sp)
    return;                                                     // 0x006e7128: jr $ra
    sp = sp + 0x50;                                             // 0x006e712c: addiu $sp, $sp, 0x50
}