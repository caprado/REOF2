void func_005e1ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1ec0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1ec4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e1ec8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1ecc: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5e1ee8;                           // 0x005e1ed0: bnez $v0, 0x5e1ee8
    s0 = a0;                                                    // 0x005e1ed4: move $s0, $a0
    v0 = 1;                                                     // 0x005e1ed8: addiu $v0, $zero, 1
    func_0057d400();  // 57d400                                 // 0x005e1edc: jal 0x57d400
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005e1ee0: sb $v0, 1($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005e1ee4: swc1 $f0, 0xb8($s0)
label_0x5e1ee8:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e1ee8: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005e1eec: lui $v0, 0x72
    v0 = 0x0071cb38;  // v0 + -0x34c8                           // 0x005e1ef0: addiu $v0, $v0, -0x34c8
    v1 = v1 << 2;                                               // 0x005e1ef4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e1ef8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e1efc: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e1f00: jalr $v0
    a0 = s0;                                                    // 0x005e1f04: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1f08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e1f0c: lq $s0, 0($sp)
    return;                                                     // 0x005e1f10: jr $ra
    sp = sp + 0x20;                                             // 0x005e1f14: addiu $sp, $sp, 0x20
}