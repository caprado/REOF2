void func_0016b1f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0016b1f8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0016b1fc: sd $s0, 0x20($sp)
    s0 = 0;                                                     // 0x0016b200: move $s0, $zero
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0016b204: sd $s1, 0x28($sp)
    s1 = 0;                                                     // 0x0016b208: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0016b20c: sd $s2, 0x30($sp)
    s2 = 0;                                                     // 0x0016b210: move $s2, $zero
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x0016b214: sd $s5, 0x48($sp)
    s5 = a1;                                                    // 0x0016b218: move $s5, $a1
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0016b21c: sd $s6, 0x50($sp)
    s6 = a2;                                                    // 0x0016b220: move $s6, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0016b224: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0016b228: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0016b22c: sd $ra, 0x58($sp)
    s3 = *(int32_t*)((a0) + 0x1aec);                            // 0x0016b230: lw $s3, 0x1aec($a0)
    s4 = *(int32_t*)(s3);                                       // 0x0016b234: lw $s4, 0($s3)
label_0x16b238:
    a2 = s0;                                                    // 0x0016b238: move $a2, $s0
    s0 = s0 + 1;                                                // 0x0016b23c: addiu $s0, $s0, 1
    a0 = s4;                                                    // 0x0016b240: move $a0, $s4
    func_00157b00();  // 157b00                                 // 0x0016b244: jal 0x157b00
    a1 = sp;                                                    // 0x0016b248: move $a1, $sp
    a2 = (s0 < 3) ? 1 : 0;                                      // 0x0016b24c: slti $a2, $s0, 3
    a0 = *(int32_t*)((sp) + 8);                                 // 0x0016b250: lw $a0, 8($sp)
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x0016b254: lw $a1, 0xc($sp)
    v0 = (a0 < s2) ? 1 : 0;                                     // 0x0016b258: slt $v0, $a0, $s2
    v1 = (a1 < s1) ? 1 : 0;                                     // 0x0016b25c: slt $v1, $a1, $s1
    if (v0 == 0) s2 = a0;                                       // 0x0016b260: movz $s2, $a0, $v0
    if (a2 != 0) goto label_0x16b238;                           // 0x0016b264: bnez $a2, 0x16b238
    if (v1 == 0) s1 = a1;                                       // 0x0016b268: movz $s1, $a1, $v1
    *(uint32_t*)((s3) + 4) = s1;                                // 0x0016b26c: sw $s1, 4($s3)
    *(uint32_t*)((s3) + 8) = s2;                                // 0x0016b270: sw $s2, 8($s3)
    *(uint32_t*)(s5) = s2;                                      // 0x0016b274: sw $s2, 0($s5)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016b278: ld $s0, 0x20($sp)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x0016b27c: lw $v0, 4($s3)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0016b280: ld $s1, 0x28($sp)
    *(uint32_t*)(s6) = v0;                                      // 0x0016b284: sw $v0, 0($s6)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0016b288: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0016b28c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0016b290: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x0016b294: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x0016b298: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0016b29c: ld $ra, 0x58($sp)
    return;                                                     // 0x0016b2a0: jr $ra
    sp = sp + 0x60;                                             // 0x0016b2a4: addiu $sp, $sp, 0x60
}