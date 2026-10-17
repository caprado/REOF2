void func_005e2ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e2ac0: addiu $sp, $sp, -0x20
    v0 = 0x76 << 16;                                            // 0x005e2ac4: lui $v0, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e2ac8: sd $ra, 0x10($sp)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005e2acc: addiu $v0, $v0, 0x675
    *(vec128_t*)(sp) = s0;                                      // 0x005e2ad0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005e2ad4: lbu $a1, 0xbb0($a0)
    v1 = a1 << 1;                                               // 0x005e2ad8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005e2adc: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005e2ae0: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x005e2ae4: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x005e2ae8: lbu $v0, 0($v1)
    v0 = v0 | 0x10;                                             // 0x005e2aec: ori $v0, $v0, 0x10
    *(uint8_t*)(v1) = v0;                                       // 0x005e2af0: sb $v0, 0($v1)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e2af4: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5e2b10;                           // 0x005e2af8: bnez $v0, 0x5e2b10
    s0 = a0;                                                    // 0x005e2afc: move $s0, $a0
    v0 = 1;                                                     // 0x005e2b00: addiu $v0, $zero, 1
    func_0057d400();  // 57d400                                 // 0x005e2b04: jal 0x57d400
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005e2b08: sb $v0, 1($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005e2b0c: swc1 $f0, 0xb8($s0)
label_0x5e2b10:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e2b10: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005e2b14: lui $v0, 0x72
    v0 = 0x0071cb48;  // v0 + -0x34b8                           // 0x005e2b18: addiu $v0, $v0, -0x34b8
    v1 = v1 << 2;                                               // 0x005e2b1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e2b20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e2b24: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e2b28: jalr $v0
    a0 = s0;                                                    // 0x005e2b2c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e2b30: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e2b34: lq $s0, 0($sp)
    return;                                                     // 0x005e2b38: jr $ra
    sp = sp + 0x20;                                             // 0x005e2b3c: addiu $sp, $sp, 0x20
}