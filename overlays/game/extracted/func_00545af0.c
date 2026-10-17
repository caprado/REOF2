void func_00545af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00545af0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00545af4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545af8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545afc: sq $s0, 0($sp)
    s1 = 0x39 << 16;                                            // 0x00545b00: lui $s1, 0x39
    s1 = 0x003950d0;  // s1 + 0x50d0                            // 0x00545b04: addiu $s1, $s1, 0x50d0
    s0 = 0;                                                     // 0x00545b08: move $s0, $zero
label_0x545b0c:
    v1 = *(int8_t*)(s1);                                        // 0x00545b0c: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x545b24;                           // 0x00545b10: beqz $v1, 0x545b24
    /* nop */                                                   // 0x00545b14: nop 
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x00545b18: lw $v0, 0x14($s1)
    /* call function at address in v0 */                        // 0x00545b1c: jalr $v0
    a0 = s1;                                                    // 0x00545b20: move $a0, $s1
label_0x545b24:
    s0 = s0 + 1;                                                // 0x00545b24: addiu $s0, $s0, 1
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x00545b28: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x545b0c;                           // 0x00545b2c: bnez $v1, 0x545b0c
    s1 = s1 + 0x1f0;                                            // 0x00545b30: addiu $s1, $s1, 0x1f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00545b34: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00545b38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545b3c: lq $s0, 0($sp)
    return;                                                     // 0x00545b40: jr $ra
    sp = sp + 0x30;                                             // 0x00545b44: addiu $sp, $sp, 0x30
}