void func_00707340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00707340: addiu $sp, $sp, -0x30
    v1 = a3;                                                    // 0x00707344: move $v1, $a3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00707348: sd $ra, 0x20($sp)
    v0 = 0;                                                     // 0x0070734c: move $v0, $zero
    if (v1 == 0) goto label_0x70738c;                           // 0x00707350: beqz $v1, 0x70738c
    a3 = sp;                                                    // 0x00707354: move $a3, $sp
    v0 = *(int32_t*)(v1);                                       // 0x00707358: lw $v0, 0($v1)
    v1 = sp + 0x10;                                             // 0x0070735c: addiu $v1, $sp, 0x10
    t0 = 4;                                                     // 0x00707360: addiu $t0, $zero, 4
    *(uint32_t*)(sp) = v1;                                      // 0x00707364: sw $v1, 0($sp)
    *(uint8_t*)((sp) + 0x13) = v0;                              // 0x00707368: sb $v0, 0x13($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x0070736c: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 0x12) = v0;                              // 0x00707370: sb $v0, 0x12($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x00707374: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x00707378: sb $v0, 0x11($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x0070737c: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 0x10) = v0;                              // 0x00707380: sb $v0, 0x10($sp)
    func_00707478();  // 707478                                 // 0x00707384: jal 0x707478
    *(uint32_t*)((sp) + 4) = t0;                                // 0x00707388: sw $t0, 4($sp)
label_0x70738c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070738c: ld $ra, 0x20($sp)
    return;                                                     // 0x00707390: jr $ra
    sp = sp + 0x30;                                             // 0x00707394: addiu $sp, $sp, 0x30
}