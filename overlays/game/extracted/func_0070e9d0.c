void func_0070e9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070e9d0: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x0070e9d4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070e9d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070e9dc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0070e9e0: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x70eb10;                          // 0x0070e9e4: bne $v1, $v0, 0x70eb10
    s0 = a0;                                                    // 0x0070e9e8: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0070e9ec: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x0070e9f0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x70ea90;                          // 0x0070e9f4: bne $v1, $v0, 0x70ea90
    v0 = 0x4308 << 16;                                          // 0x0070e9f8: lui $v0, 0x4308
    v0 = 0x4308 << 16;                                          // 0x0070e9fc: lui $v0, 0x4308
    a1 = 0x1c;                                                  // 0x0070ea00: addiu $a1, $zero, 0x1c
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ea04: mtc1 $v0, $f12
    func_0070e4b0();  // 70e4b0                                 // 0x0070ea08: jal 0x70e4b0
    a2 = 1;                                                     // 0x0070ea0c: addiu $a2, $zero, 1
    v0 = 0x4308 << 16;                                          // 0x0070ea10: lui $v0, 0x4308
    a0 = s0;                                                    // 0x0070ea14: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ea18: mtc1 $v0, $f12
    a1 = 0x1c;                                                  // 0x0070ea1c: addiu $a1, $zero, 0x1c
    func_0070e4b0();  // 70e4b0                                 // 0x0070ea20: jal 0x70e4b0
    a2 = 0;                                                     // 0x0070ea24: move $a2, $zero
    v0 = 0x431c << 16;                                          // 0x0070ea28: lui $v0, 0x431c
    a0 = s0;                                                    // 0x0070ea2c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ea30: mtc1 $v0, $f12
    a1 = 0x21;                                                  // 0x0070ea34: addiu $a1, $zero, 0x21
    func_0070e4b0();  // 70e4b0                                 // 0x0070ea38: jal 0x70e4b0
    a2 = 2;                                                     // 0x0070ea3c: addiu $a2, $zero, 2
    v0 = 0x4100 << 16;                                          // 0x0070ea40: lui $v0, 0x4100
    a0 = s0;                                                    // 0x0070ea44: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ea48: mtc1 $v0, $f12
    a1 = 0x24;                                                  // 0x0070ea4c: addiu $a1, $zero, 0x24
    func_0070e4b0();  // 70e4b0                                 // 0x0070ea50: jal 0x70e4b0
    a2 = 3;                                                     // 0x0070ea54: addiu $a2, $zero, 3
    v0 = 0x4326 << 16;                                          // 0x0070ea58: lui $v0, 0x4326
    a0 = s0;                                                    // 0x0070ea5c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ea60: mtc1 $v0, $f12
    a1 = 0x28;                                                  // 0x0070ea64: addiu $a1, $zero, 0x28
    func_0070e4b0();  // 70e4b0                                 // 0x0070ea68: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070ea6c: addiu $a2, $zero, 4
    v0 = 0x4322 << 16;                                          // 0x0070ea70: lui $v0, 0x4322
    a0 = s0;                                                    // 0x0070ea74: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ea78: mtc1 $v0, $f12
    a1 = 0x28;                                                  // 0x0070ea7c: addiu $a1, $zero, 0x28
    func_0070e4b0();  // 70e4b0                                 // 0x0070ea80: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070ea84: addiu $a2, $zero, 5
    goto label_0x70eb88;                                        // 0x0070ea88: b 0x70eb88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070ea8c: ld $ra, 0x10($sp)
label_0x70ea90:
    a1 = 0x18;                                                  // 0x0070ea90: addiu $a1, $zero, 0x18
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ea94: mtc1 $v0, $f12
    func_0070e4b0();  // 70e4b0                                 // 0x0070ea98: jal 0x70e4b0
    a2 = 1;                                                     // 0x0070ea9c: addiu $a2, $zero, 1
    v0 = 0x4308 << 16;                                          // 0x0070eaa0: lui $v0, 0x4308
    a0 = s0;                                                    // 0x0070eaa4: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070eaa8: mtc1 $v0, $f12
    a1 = 0x18;                                                  // 0x0070eaac: addiu $a1, $zero, 0x18
    func_0070e4b0();  // 70e4b0                                 // 0x0070eab0: jal 0x70e4b0
    a2 = 0;                                                     // 0x0070eab4: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eab8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eabc: move $a0, $s0
    a1 = 0x1e;                                                  // 0x0070eac0: addiu $a1, $zero, 0x1e
    func_0070e4b0();  // 70e4b0                                 // 0x0070eac4: jal 0x70e4b0
    a2 = 2;                                                     // 0x0070eac8: addiu $a2, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eacc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070ead0: move $a0, $s0
    a1 = 0x23;                                                  // 0x0070ead4: addiu $a1, $zero, 0x23
    func_0070e4b0();  // 70e4b0                                 // 0x0070ead8: jal 0x70e4b0
    a2 = 3;                                                     // 0x0070eadc: addiu $a2, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eae0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eae4: move $a0, $s0
    a1 = 0x25;                                                  // 0x0070eae8: addiu $a1, $zero, 0x25
    func_0070e4b0();  // 70e4b0                                 // 0x0070eaec: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070eaf0: addiu $a2, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eaf4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eaf8: move $a0, $s0
    a1 = 0x26;                                                  // 0x0070eafc: addiu $a1, $zero, 0x26
    func_0070e4b0();  // 70e4b0                                 // 0x0070eb00: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070eb04: addiu $a2, $zero, 5
    goto label_0x70eb84;                                        // 0x0070eb08: b 0x70eb84
    /* nop */                                                   // 0x0070eb0c: nop 
label_0x70eb10:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eb10: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x0070eb14: move $a1, $zero
    func_0070e4b0();  // 70e4b0                                 // 0x0070eb18: jal 0x70e4b0
    a2 = 1;                                                     // 0x0070eb1c: addiu $a2, $zero, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eb20: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eb24: move $a0, $s0
    a1 = 0;                                                     // 0x0070eb28: move $a1, $zero
    func_0070e4b0();  // 70e4b0                                 // 0x0070eb2c: jal 0x70e4b0
    a2 = 0;                                                     // 0x0070eb30: move $a2, $zero
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eb34: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eb38: move $a0, $s0
    a1 = 0x1e;                                                  // 0x0070eb3c: addiu $a1, $zero, 0x1e
    func_0070e4b0();  // 70e4b0                                 // 0x0070eb40: jal 0x70e4b0
    a2 = 2;                                                     // 0x0070eb44: addiu $a2, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eb48: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eb4c: move $a0, $s0
    a1 = 0x23;                                                  // 0x0070eb50: addiu $a1, $zero, 0x23
    func_0070e4b0();  // 70e4b0                                 // 0x0070eb54: jal 0x70e4b0
    a2 = 3;                                                     // 0x0070eb58: addiu $a2, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eb5c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eb60: move $a0, $s0
    a1 = 0x25;                                                  // 0x0070eb64: addiu $a1, $zero, 0x25
    func_0070e4b0();  // 70e4b0                                 // 0x0070eb68: jal 0x70e4b0
    a2 = 4;                                                     // 0x0070eb6c: addiu $a2, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070eb70: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0070eb74: move $a0, $s0
    a1 = 0x26;                                                  // 0x0070eb78: addiu $a1, $zero, 0x26
    func_0070e4b0();  // 70e4b0                                 // 0x0070eb7c: jal 0x70e4b0
    a2 = 5;                                                     // 0x0070eb80: addiu $a2, $zero, 5
label_0x70eb84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070eb84: ld $ra, 0x10($sp)
label_0x70eb88:
    s0 = *(vec128_t*)(sp);                                      // 0x0070eb88: lq $s0, 0($sp)
    return;                                                     // 0x0070eb8c: jr $ra
    sp = sp + 0x20;                                             // 0x0070eb90: addiu $sp, $sp, 0x20
}