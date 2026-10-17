void func_00703198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703198: addiu $sp, $sp, -0x30
    v0 = 0x70 << 16;                                            // 0x0070319c: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x007031a0: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x007031a4: move $s2, $a1
    a1 = 0x007032b0;  // v0 + 0x32b0                            // 0x007031a8: addiu $a1, $v0, 0x32b0
    *(uint64_t*)(sp) = s0;                                      // 0x007031ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007031b0: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x007031b4: move $s1, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x007031b8: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x007031bc: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007031c0: sd $ra, 0x20($sp)
    func_0070b298();  // 70b298                                 // 0x007031c4: jal 0x70b298
    s0 = a2;                                                    // 0x007031c8: move $s0, $a2
    a1 = s2;                                                    // 0x007031cc: move $a1, $s2
    a0 = v0;                                                    // 0x007031d0: move $a0, $v0
    v0 = 0x21a;                                                 // 0x007031d4: addiu $v0, $zero, 0x21a
    v1 = a0 ^ 0x202;                                            // 0x007031d8: xori $v1, $a0, 0x202
    a2 = s0;                                                    // 0x007031dc: move $a2, $s0
    a3 = s1;                                                    // 0x007031e0: move $a3, $s1
    if (a0 != 0) goto label_0x703204;                           // 0x007031e4: bnez $a0, 0x703204
    if (v1 != 0) v0 = a0;                                       // 0x007031e8: movn $v0, $a0, $v1
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x007031ec: lw $v0, 0x28($s3)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x007031f0: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x007031f4: move $a0, $v0
    v0 = *(int32_t*)((v1) + 8);                                 // 0x007031f8: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x007031fc: jalr $v0
    /* nop */                                                   // 0x00703200: nop 
label_0x703204:
    s0 = *(int64_t*)(sp);                                       // 0x00703204: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00703208: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070320c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00703210: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00703214: ld $ra, 0x20($sp)
    return;                                                     // 0x00703218: jr $ra
    sp = sp + 0x30;                                             // 0x0070321c: addiu $sp, $sp, 0x30
}