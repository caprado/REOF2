void func_00173520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173520: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x00173524: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00173528: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0017352c: move $s2, $a0
    a2 = 0x30;                                                  // 0x00173530: addiu $a2, $zero, 0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00173534: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173538: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017353c: sd $ra, 0x18($sp)
    func_00155f90();  // 155f90                                 // 0x00173540: jal 0x155f90
    s1 = 4;                                                     // 0x00173544: addiu $s1, $zero, 4
    s0 = s2;                                                    // 0x00173548: move $s0, $s2
    a0 = s0;                                                    // 0x0017354c: move $a0, $s0
label_0x173550:
    s0 = s0 + 0x20;                                             // 0x00173550: addiu $s0, $s0, 0x20
    func_00177110();  // 177110                                 // 0x00173554: jal 0x177110
    s1 = s1 + -1;                                               // 0x00173558: addiu $s1, $s1, -1
    if (s1 >= 0) goto label_0x173550;                           // 0x0017355c: bgez $s1, 0x173550
    a0 = s0;                                                    // 0x00173560: move $a0, $s0
    a0 = s2 + 0xa0;                                             // 0x00173564: addiu $a0, $s2, 0xa0
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00173568: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017356c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173570: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00173574: ld $ra, 0x18($sp)
    return func_00177110();  // Tail call                       // 0x00173578: j 0x177110
    sp = sp + 0x20;                                             // 0x0017357c: addiu $sp, $sp, 0x20
}