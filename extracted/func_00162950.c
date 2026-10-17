void func_00162950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00162950: addiu $sp, $sp, -0x30
    a2 = 0;                                                     // 0x00162954: move $a2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00162958: sd $s0, 0($sp)
    s0 = a0 + 0x1ec;                                            // 0x0016295c: addiu $s0, $a0, 0x1ec
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00162960: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x00162964: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00162968: sd $ra, 0x20($sp)
    a3 = 0;                                                     // 0x0016296c: move $a3, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162970: sd $s1, 8($sp)
    t0 = 0;                                                     // 0x00162974: move $t0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00162978: sd $s2, 0x10($sp)
    s1 = *(int32_t*)((a0) + 0x40);                              // 0x0016297c: lw $s1, 0x40($a0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00162980: lw $a1, 0x10($s0)
    s2 = *(int32_t*)((s0) + 0xc);                               // 0x00162984: lw $s2, 0xc($s0)
    a0 = s1;                                                    // 0x00162988: move $a0, $s1
    func_00169cb0();  // 169cb0                                 // 0x0016298c: jal 0x169cb0
    a1 = a1 + 0xc0;                                             // 0x00162990: addiu $a1, $a1, 0xc0
    a0 = s1;                                                    // 0x00162994: move $a0, $s1
    a1 = s3 + 0xc0;                                             // 0x00162998: addiu $a1, $s3, 0xc0
    a2 = s2;                                                    // 0x0016299c: move $a2, $s2
    a3 = 0;                                                     // 0x001629a0: move $a3, $zero
    func_00169cb0();  // 169cb0                                 // 0x001629a4: jal 0x169cb0
    t0 = 0;                                                     // 0x001629a8: move $t0, $zero
    *(uint32_t*)((s0) + 0x10) = s3;                             // 0x001629ac: sw $s3, 0x10($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001629b0: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001629b4: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001629b8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001629bc: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001629c0: ld $ra, 0x20($sp)
    return;                                                     // 0x001629c4: jr $ra
    sp = sp + 0x30;                                             // 0x001629c8: addiu $sp, $sp, 0x30
}