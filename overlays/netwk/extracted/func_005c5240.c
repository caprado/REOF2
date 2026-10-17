void func_005c5240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c5240: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c5244: sd $ra, 0x10($sp)
    a2 = sp + 0x2c;                                             // 0x005c5248: addiu $a2, $sp, 0x2c
    *(vec128_t*)(sp) = s0;                                      // 0x005c524c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005c5250: move $s0, $a0
    *(uint8_t*)((sp) + 0x2c) = 0;                               // 0x005c5254: sb $zero, 0x2c($sp)
    a0 = 0x36 << 16;                                            // 0x005c5258: lui $a0, 0x36
    a1 = s0;                                                    // 0x005c525c: move $a1, $s0
    func_005be970();  // 5be970                                 // 0x005c5260: jal 0x5be970
    a0 = 0x00360710;  // a0 + 0x710                             // 0x005c5264: addiu $a0, $a0, 0x710
    a0 = 0x36 << 16;                                            // 0x005c5268: lui $a0, 0x36
    a1 = s0;                                                    // 0x005c526c: move $a1, $s0
    func_005beb90();  // 5beb90                                 // 0x005c5270: jal 0x5beb90
    a0 = 0x00360710;  // a0 + 0x710                             // 0x005c5274: addiu $a0, $a0, 0x710
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c5278: lw $v1, -0x5c20($gp)
    a2 = 0x36 << 16;                                            // 0x005c527c: lui $a2, 0x36
    a2 = 0x00361130;  // a2 + 0x1130                            // 0x005c5280: addiu $a2, $a2, 0x1130
    a1 = 0x41;                                                  // 0x005c5284: addiu $a1, $zero, 0x41
    a3 = v1 + 0xed0;                                            // 0x005c5288: addiu $a3, $v1, 0xed0
label_0x5c528c:
    a0 = *(int32_t*)(a3);                                       // 0x005c528c: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005c5290: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005c5294: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005c5298: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005c529c: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005c52a0: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5c528c;                            // 0x005c52a4: bgtz $a1, 0x5c528c
    a2 = a2 + 8;                                                // 0x005c52a8: addiu $a2, $a2, 8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c52ac: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c52b0: lq $s0, 0($sp)
    return;                                                     // 0x005c52b4: jr $ra
    sp = sp + 0x30;                                             // 0x005c52b8: addiu $sp, $sp, 0x30
}