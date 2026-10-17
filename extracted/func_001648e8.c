void func_001648e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001648e8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001648ec: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001648f0: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x001648f4: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x001648f8: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x001648fc: move $s4, $a1
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00164900: sd $s5, 0x38($sp)
    s5 = a3;                                                    // 0x00164904: move $s5, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00164908: sd $ra, 0x40($sp)
    a2 = sp;                                                    // 0x0016490c: move $a2, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00164910: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00164914: sd $s3, 0x28($sp)
    s1 = *(int32_t*)((a0) + 0x1b74);                            // 0x00164918: lw $s1, 0x1b74($a0)
    s3 = *(int32_t*)((s1) + 4);                                 // 0x0016491c: lw $s3, 4($s1)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x00164920: lw $a1, 8($s1)
    func_00164830();  // 164830                                 // 0x00164924: jal 0x164830
    a0 = s3;                                                    // 0x00164928: move $a0, $s3
    a2 = 1 << 16;                                               // 0x0016492c: lui $a2, 1
    s0 = *(int32_t*)((sp) + 4);                                 // 0x00164930: lw $s0, 4($sp)
    a2 = 0x00019000;  // a2 | 0x9000                            // 0x00164934: ori $a2, $a2, 0x9000
    a0 = *(int32_t*)(sp);                                       // 0x00164938: lw $a0, 0($sp)
    a1 = s4;                                                    // 0x0016493c: move $a1, $s4
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x00164940: slt $v0, $s2, $s0
    if (v0 != 0) s0 = s2;                                       // 0x00164944: movn $s0, $s2, $v0
    v1 = (a2 < s0) ? 1 : 0;                                     // 0x00164948: slt $v1, $a2, $s0
    if (v1 != 0) s0 = a2;                                       // 0x0016494c: movn $s0, $a2, $v1
    func_00155b20();  // 155b20                                 // 0x00164950: jal 0x155b20
    a2 = s0;                                                    // 0x00164954: move $a2, $s0
    a0 = s3;                                                    // 0x00164958: move $a0, $s3
    a1 = s0;                                                    // 0x0016495c: move $a1, $s0
    func_00164860();  // 164860                                 // 0x00164960: jal 0x164860
    a2 = sp;                                                    // 0x00164964: move $a2, $sp
    v0 = *(int32_t*)((s1) + 0x48);                              // 0x00164968: lw $v0, 0x48($s1)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0016496c: ld $s2, 0x20($sp)
    v0 = v0 + s0;                                               // 0x00164970: addu $v0, $v0, $s0
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00164974: ld $s3, 0x28($sp)
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x00164978: sw $v0, 0x48($s1)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0016497c: ld $s4, 0x30($sp)
    *(uint32_t*)(s5) = s0;                                      // 0x00164980: sw $s0, 0($s5)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00164984: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00164988: ld $s0, 0x10($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0016498c: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00164990: ld $ra, 0x40($sp)
    return;                                                     // 0x00164994: jr $ra
    sp = sp + 0x50;                                             // 0x00164998: addiu $sp, $sp, 0x50
}