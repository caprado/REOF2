void func_0010f580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0010f580: addiu $sp, $sp, -0x70
    v1 = 0x7fff << 16;                                          // 0x0010f584: lui $v1, 0x7fff
    t0 = a1;                                                    // 0x0010f588: move $t0, $a1
    a1 = a2;                                                    // 0x0010f58c: move $a1, $a2
    v1 = 0x7fffffff;  // v1 | 0xffff                            // 0x0010f590: ori $v1, $v1, 0xffff
    *(uint32_t*)((sp) + 0x54) = a0;                             // 0x0010f594: sw $a0, 0x54($sp)
    a2 = a3;                                                    // 0x0010f598: move $a2, $a3
    v0 = 0x208;                                                 // 0x0010f59c: addiu $v0, $zero, 0x208
    a0 = sp;                                                    // 0x0010f5a0: move $a0, $sp
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0010f5a4: sd $ra, 0x60($sp)
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x0010f5a8: sw $v1, 0x14($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x0010f5ac: sw $v1, 8($sp)
    *(uint16_t*)((sp) + 0xc) = v0;                              // 0x0010f5b0: sh $v0, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = t0;                             // 0x0010f5b4: sw $t0, 0x10($sp)
    func_0010ce10();  // 10ce10                                 // 0x0010f5b8: jal 0x10ce10
    *(uint32_t*)(sp) = t0;                                      // 0x0010f5bc: sw $t0, 0($sp)
    v1 = *(int32_t*)(sp);                                       // 0x0010f5c0: lw $v1, 0($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0010f5c4: ld $ra, 0x60($sp)
    *(uint8_t*)(v1) = 0;                                        // 0x0010f5c8: sb $zero, 0($v1)
    return;                                                     // 0x0010f5cc: jr $ra
    sp = sp + 0x70;                                             // 0x0010f5d0: addiu $sp, $sp, 0x70
}