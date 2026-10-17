void func_006aefa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006aefa0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006aefa4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006aefa8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006aefac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006aefb0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6af008;                          // 0x006aefb4: beq $a1, $v1, 0x6af008
    s0 = a0;                                                    // 0x006aefb8: move $s0, $a0
    if (a1 == 0) goto label_0x6aefcc;                           // 0x006aefbc: beqz $a1, 0x6aefcc
    /* nop */                                                   // 0x006aefc0: nop 
    goto label_0x6af058;                                        // 0x006aefc4: b 0x6af058
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aefc8: ld $ra, 0x10($sp)
label_0x6aefcc:
    v0 = a1 + 1;                                                // 0x006aefcc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006aefd0: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x006aefd4: addiu $a1, $zero, 0x10
    func_006b12f0();  // 6b12f0                                 // 0x006aefd8: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006aefdc: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x006aefe0: sh $zero, 0xc4c($s0)
    v1 = 0x76 << 16;                                            // 0x006aefe4: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006aefe8: lbu $a1, 0xbb0($s0)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006aefec: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x006aeff0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006aeff4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006aeff8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006aeffc: addu $v1, $v1, $a0
    goto label_0x6af054;                                        // 0x006af000: b 0x6af054
    *(uint8_t*)(v1) = 0;                                        // 0x006af004: sb $zero, 0($v1)
label_0x6af008:
    v0 = 0x3f80 << 16;                                          // 0x006af008: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006af00c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006af010: jal 0x55eb00
    /* nop */                                                   // 0x006af014: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006af018: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006af01c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6af054;                           // 0x006af020: blez $v1, 0x6af054
    /* nop */                                                   // 0x006af024: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006af028: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6af04c;                            // 0x006af02c: bgtz $v0, 0x6af04c
    a0 = s0;                                                    // 0x006af030: move $a0, $s0
    a0 = s0;                                                    // 0x006af034: move $a0, $s0
    a1 = 4;                                                     // 0x006af038: addiu $a1, $zero, 4
    func_006af640();  // 6af640                                 // 0x006af03c: jal 0x6af640
    a2 = 0;                                                     // 0x006af040: move $a2, $zero
    goto label_0x6af054;                                        // 0x006af044: b 0x6af054
    /* nop */                                                   // 0x006af048: nop 
label_0x6af04c:
    func_006af250();  // 6af250                                 // 0x006af04c: jal 0x6af250
    /* nop */                                                   // 0x006af050: nop 
label_0x6af054:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af054: ld $ra, 0x10($sp)
label_0x6af058:
    s0 = *(vec128_t*)(sp);                                      // 0x006af058: lq $s0, 0($sp)
    return;                                                     // 0x006af05c: jr $ra
    sp = sp + 0x20;                                             // 0x006af060: addiu $sp, $sp, 0x20
}