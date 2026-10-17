void func_00562b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562b40: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562b44: sd $ra, 0($sp)
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562b48: lw $v1, -0x603c($gp)
    v1 = *(int8_t*)((v1) + 1);                                  // 0x00562b4c: lb $v1, 1($v1)
    if (v1 != 0) goto label_0x562b64;                           // 0x00562b50: bnez $v1, 0x562b64
    v1 = 5;                                                     // 0x00562b54: addiu $v1, $zero, 5
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00562b58: sb $v1, 8($a0)
    goto label_0x562b80;                                        // 0x00562b5c: b 0x562b80
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00562b60: sb $zero, 1($a0)
label_0x562b64:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00562b64: lbu $v1, 9($a0)
    v0 = 0x00249730;  // gp-0x79c0                              // 0x00562b68: addiu $v0, $gp, -0x79c0
    v1 = v1 << 2;                                               // 0x00562b6c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00562b70: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00562b74: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00562b78: jalr $v0
    /* nop */                                                   // 0x00562b7c: nop 
label_0x562b80:
    ra = *(int64_t*)(sp);                                       // 0x00562b80: ld $ra, 0($sp)
    return;                                                     // 0x00562b84: jr $ra
    sp = sp + 0x10;                                             // 0x00562b88: addiu $sp, $sp, 0x10
}