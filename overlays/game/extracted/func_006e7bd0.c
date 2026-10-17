void func_006e7bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e7bd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e7bd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e7bd8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e7bdc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x006e7be0: lb $v1, 4($a0)
    if (v1 != 0) goto label_0x6e7c58;                           // 0x006e7be4: bnez $v1, 0x6e7c58
    s0 = a0;                                                    // 0x006e7be8: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0x100);                             // 0x006e7bec: lbu $a1, 0x100($s0)
    v0 = 0x48 << 16;                                            // 0x006e7bf0: lui $v0, 0x48
    a0 = *(uint8_t*)((s0) + 0x60);                              // 0x006e7bf4: lbu $a0, 0x60($s0)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e7bf8: addiu $v0, $v0, -0x42d0
    v1 = a1 << 4;                                               // 0x006e7bfc: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006e7c00: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006e7c04: sll $v1, $v1, 8
    func_00550a50();  // 550a50                                 // 0x006e7c08: jal 0x550a50
    s1 = v0 + v1;                                               // 0x006e7c0c: addu $s1, $v0, $v1
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006e7c10: lh $v1, 0x92($s1)
    v0 = 0x42c8 << 16;                                          // 0x006e7c14: lui $v0, 0x42c8
    a0 = s1;                                                    // 0x006e7c18: move $a0, $s1
    a1 = 0x1d;                                                  // 0x006e7c1c: addiu $a1, $zero, 0x1d
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x006e7c20: sw $v1, 0xac8($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006e7c24: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006e7c28: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006e7c2c: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x006e7c30: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x006e7c34: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x006e7c38: swc1 $f0, 0xac4($s1)
    *(uint32_t*)((s1) + 0xacc) = v0;                            // 0x006e7c3c: sw $v0, 0xacc($s1)
    func_00543dc0();  // 543dc0                                 // 0x006e7c40: jal 0x543dc0
    *(uint16_t*)((s1) + 0xaea) = 0;                             // 0x006e7c44: sh $zero, 0xaea($s1)
    a0 = 1;                                                     // 0x006e7c48: addiu $a0, $zero, 1
    v1 = 0x96;                                                  // 0x006e7c4c: addiu $v1, $zero, 0x96
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x006e7c50: sb $a0, 4($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e7c54: sh $v1, 0xc($s0)
label_0x6e7c58:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006e7c58: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x006e7c5c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006e7c60: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006e7c64: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e7c68: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x6e7c7c;                           // 0x006e7c6c: bgez $v1, 0x6e7c7c
    a0 = s0;                                                    // 0x006e7c70: move $a0, $s0
    func_0058e1a0();  // 58e1a0                                 // 0x006e7c74: jal 0x58e1a0
    /* nop */                                                   // 0x006e7c78: nop 
label_0x6e7c7c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e7c7c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e7c80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e7c84: lq $s0, 0($sp)
    return;                                                     // 0x006e7c88: jr $ra
    sp = sp + 0x30;                                             // 0x006e7c8c: addiu $sp, $sp, 0x30
}