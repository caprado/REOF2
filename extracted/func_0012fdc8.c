void func_0012fdc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012fdc8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0012fdcc: sd $s0, 0($sp)
    s0 = a3;                                                    // 0x0012fdd0: move $s0, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012fdd4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0012fdd8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012fddc: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0012fde0: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012fde4: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0012fde8: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0012fdec: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x0012fdf0: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0012fdf4: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0012fdf8: sd $ra, 0x30($sp)
    func_001261a0();  // 1261a0                                 // 0x0012fdfc: jal 0x1261a0
    s5 = 1;                                                     // 0x0012fe00: addiu $s5, $zero, 1
    a3 = s0 + 0x7ff;                                            // 0x0012fe04: addiu $a3, $s0, 0x7ff
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x0012fe08: slti $v1, $s0, 0
    v0 = s0;                                                    // 0x0012fe0c: move $v0, $s0
    a2 = 0xf << 16;                                             // 0x0012fe10: lui $a2, 0xf
    if (v1 != 0) v0 = a3;                                       // 0x0012fe14: movn $v0, $a3, $v1
    a3 = 0x200;                                                 // 0x0012fe18: addiu $a3, $zero, 0x200
    v0 = v0 >> 0xb;                                             // 0x0012fe1c: sra $v0, $v0, 0xb
    a2 = 0x000fffff;  // a2 | 0xffff                            // 0x0012fe20: ori $a2, $a2, 0xffff
    v1 = v0 << 0xb;                                             // 0x0012fe24: sll $v1, $v0, 0xb
    a0 = s4;                                                    // 0x0012fe28: move $a0, $s4
    v1 = s0 - v1;                                               // 0x0012fe2c: subu $v1, $s0, $v1
    a1 = 0;                                                     // 0x0012fe30: move $a1, $zero
    t0 = v0 + 1;                                                // 0x0012fe34: addiu $t0, $v0, 1
    *(uint32_t*)((s3) + 8) = s1;                                // 0x0012fe38: sw $s1, 8($s3)
    *(uint32_t*)((s3) + 0xc) = s2;                              // 0x0012fe3c: sw $s2, 0xc($s3)
    *(uint32_t*)((s3) + 0x28) = a3;                             // 0x0012fe40: sw $a3, 0x28($s3)
    *(uint32_t*)((s3) + 0x58) = a2;                             // 0x0012fe44: sw $a2, 0x58($s3)
    *(uint8_t*)((s3) + 1) = s5;                                 // 0x0012fe48: sb $s5, 1($s3)
    *(uint8_t*)((s3) + 2) = 0;                                  // 0x0012fe4c: sb $zero, 2($s3)
    *(uint32_t*)((s3) + 4) = s4;                                // 0x0012fe50: sw $s4, 4($s3)
    *(uint32_t*)((s3) + 0x2c) = v0;                             // 0x0012fe54: sw $v0, 0x2c($s3)
    *(uint32_t*)((s3) + 0x10) = s0;                             // 0x0012fe58: sw $s0, 0x10($s3)
    if (v1 <= 0) goto label_0x12fe68;                           // 0x0012fe5c: blez $v1, 0x12fe68
    *(uint32_t*)((s3) + 0x54) = 0;                              // 0x0012fe60: sw $zero, 0x54($s3)
    *(uint32_t*)((s3) + 0x2c) = t0;                             // 0x0012fe64: sw $t0, 0x2c($s3)
label_0x12fe68:
    v0 = *(int32_t*)((s3) + 4);                                 // 0x0012fe68: lw $v0, 4($s3)
    if (v0 == 0) { *(uint8_t*)(s3) = s5; goto label_0x12feb0; } // 0x0012fe6c: beqzl $v0, 0x12feb0
    /* (delay slot executed only when the branch above is taken) */  // 0x0012fe70: sb $s5, 0($s3)
    v1 = *(int32_t*)(s4);                                       // 0x0012fe74: lw $v1, 0($s4)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x0012fe78: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x0012fe7c: jalr $v0
    /* nop */                                                   // 0x0012fe80: nop 
    v1 = *(int32_t*)(s4);                                       // 0x0012fe84: lw $v1, 0($s4)
    s0 = v0;                                                    // 0x0012fe88: move $s0, $v0
    a0 = s4;                                                    // 0x0012fe8c: move $a0, $s4
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x0012fe90: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x0012fe94: jalr $v0
    a1 = 1;                                                     // 0x0012fe98: addiu $a1, $zero, 1
    s0 = s0 + v0;                                               // 0x0012fe9c: addu $s0, $s0, $v0
    *(uint32_t*)((s3) + 0x18) = s0;                             // 0x0012fea0: sw $s0, 0x18($s3)
    *(uint32_t*)((s3) + 0x3c) = s0;                             // 0x0012fea4: sw $s0, 0x3c($s3)
    *(uint32_t*)((s3) + 0x14) = s0;                             // 0x0012fea8: sw $s0, 0x14($s3)
    *(uint8_t*)(s3) = s5;                                       // 0x0012feac: sb $s5, 0($s3)
label_0x12feb0:
    *(uint8_t*)((s3) + 0x40) = 0;                               // 0x0012feb0: sb $zero, 0x40($s3)
    s0 = *(int64_t*)(sp);                                       // 0x0012feb4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012feb8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012febc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012fec0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0012fec4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0012fec8: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0012fecc: ld $ra, 0x30($sp)
    return func_001261b8();  // Tail call                       // 0x0012fed0: j 0x1261b8
    sp = sp + 0x40;                                             // 0x0012fed4: addiu $sp, $sp, 0x40
}