void func_00131910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00131910: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00131914: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00131918: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013191c: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x00131920: move $s1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00131924: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x00131928: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013192c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00131930: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00131934: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x00131938: move $s4, $a1
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0013193c: sd $ra, 0x28($sp)
    a1 = *(int16_t*)((s0) + 0x3e);                              // 0x00131940: lh $a1, 0x3e($s0)
    a2 = *(int16_t*)((s0) + 0x3c);                              // 0x00131944: lh $a2, 0x3c($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00131948: lw $a0, 8($s0)
    a1 = a1 << 0xb;                                             // 0x0013194c: sll $a1, $a1, 0xb
    func_00130ad8();  // 130ad8                                 // 0x00131950: jal 0x130ad8
    a2 = a2 << 0xb;                                             // 0x00131954: sll $a2, $a2, 0xb
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00131958: lw $a0, 8($s0)
    func_00130468();  // 130468                                 // 0x0013195c: jal 0x130468
    a1 = 0x19;                                                  // 0x00131960: addiu $a1, $zero, 0x19
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00131964: lw $a0, 8($s0)
    a2 = 0;                                                     // 0x00131968: move $a2, $zero
    func_00130458();  // 130458                                 // 0x0013196c: jal 0x130458
    a1 = 0;                                                     // 0x00131970: move $a1, $zero
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00131974: lw $a0, 8($s0)
    func_00130280();  // 130280                                 // 0x00131978: jal 0x130280
    a1 = 0;                                                     // 0x0013197c: move $a1, $zero
    func_001303a0();  // 1303a0                                 // 0x00131980: jal 0x1303a0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00131984: lw $a0, 8($s0)
    func_001301e0();  // 1301e0                                 // 0x00131988: jal 0x1301e0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0013198c: lw $a0, 8($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00131990: lw $a0, 8($s0)
    a1 = s4;                                                    // 0x00131994: move $a1, $s4
    a2 = s3;                                                    // 0x00131998: move $a2, $s3
    a3 = s2;                                                    // 0x0013199c: move $a3, $s2
    func_00130138();  // 130138                                 // 0x001319a0: jal 0x130138
    t0 = s1;                                                    // 0x001319a4: move $t0, $s1
    func_00130318();  // 130318                                 // 0x001319a8: jal 0x130318
    a0 = *(int32_t*)((s0) + 8);                                 // 0x001319ac: lw $a0, 8($s0)
    a0 = s0;                                                    // 0x001319b0: move $a0, $s0
    a1 = *(int32_t*)((a0) + 0x10);                              // 0x001319b4: lw $a1, 0x10($a0)
    s0 = *(int64_t*)(sp);                                       // 0x001319b8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001319bc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001319c0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001319c4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001319c8: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x001319cc: ld $ra, 0x28($sp)
    return func_00131820();  // Tail call                       // 0x001319d0: j 0x131820
    sp = sp + 0x30;                                             // 0x001319d4: addiu $sp, $sp, 0x30
}