void func_00585050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00585050: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585054: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00585058: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0058505c: lbu $v1, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v1;                             // 0x00585060: sb $v1, 0xbfc($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00585064: lbu $v1, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v1;                             // 0x00585068: sb $v1, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0058506c: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00585070: sb $zero, 0xb($a0)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00585074: lh $v1, 0xc($a0)
    if (v1 == 0) goto label_0x585094;                           // 0x00585078: beqz $v1, 0x585094
    s0 = a0;                                                    // 0x0058507c: move $s0, $a0
    a0 = 2;                                                     // 0x00585080: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00585084: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00585088: sb $a0, 8($s0)
    goto label_0x5850a4;                                        // 0x0058508c: b 0x5850a4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00585090: sb $v1, 9($s0)
label_0x585094:
    v0 = 1;                                                     // 0x00585094: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00585098: sb $v0, 8($s0)
    func_005852e0();  // 5852e0                                 // 0x0058509c: jal 0x5852e0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005850a0: sb $zero, 9($s0)
label_0x5850a4:
    v1 = 1;                                                     // 0x005850a4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005850a8: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005850ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005850b0: lq $s0, 0($sp)
    return;                                                     // 0x005850b4: jr $ra
    sp = sp + 0x20;                                             // 0x005850b8: addiu $sp, $sp, 0x20
}