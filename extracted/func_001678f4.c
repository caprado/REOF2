void func_001678f4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001678f4: addiu $sp, $sp, -0x10
    v0 = v0 - a1;                                               // 0x001678f8: subu $v0, $v0, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x001678fc: sd $s0, 0($sp)
    v0 = v0 << 2;                                               // 0x00167900: sll $v0, $v0, 2
    s0 = a0;                                                    // 0x00167904: move $s0, $a0
    v0 = v0 + a1;                                               // 0x00167908: addu $v0, $v0, $a1
    a1 = 0;                                                     // 0x0016790c: move $a1, $zero
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00167910: sd $ra, 8($sp)
    t0 = s0 + 0x1140;                                           // 0x00167914: addiu $t0, $s0, 0x1140
    v0 = v0 << 2;                                               // 0x00167918: sll $v0, $v0, 2
    a3 = a2;                                                    // 0x0016791c: move $a3, $a2
    t0 = t0 + v0;                                               // 0x00167920: addu $t0, $t0, $v0
    v1 = *(int32_t*)((t0) + 4);                                 // 0x00167924: lw $v1, 4($t0)
    if (v1 != 0) goto label_0x167940;                           // 0x00167928: bnez $v1, 0x167940
    a2 = 0xc;                                                   // 0x0016792c: addiu $a2, $zero, 0xc
    a1 = *(int32_t*)((t0) + 0x4c);                              // 0x00167930: lw $a1, 0x4c($t0)
    func_001778a0();  // 1778a0                                 // 0x00167934: jal 0x1778a0
    t0 = 0;                                                     // 0x00167938: move $t0, $zero
    a1 = v0;                                                    // 0x0016793c: move $a1, $v0
label_0x167940:
    v1 = 1;                                                     // 0x00167940: addiu $v1, $zero, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x00167944: ld $ra, 8($sp)
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x00167948: sw $v1, 0x44($s0)
    v0 = a1;                                                    // 0x0016794c: move $v0, $a1
    s0 = *(int64_t*)(sp);                                       // 0x00167950: ld $s0, 0($sp)
    return;                                                     // 0x00167954: jr $ra
    sp = sp + 0x10;                                             // 0x00167958: addiu $sp, $sp, 0x10
}