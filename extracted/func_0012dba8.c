void func_0012dba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012dba8: addiu $sp, $sp, -0x40
    t3 = t0;                                                    // 0x0012dbac: move $t3, $t0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0012dbb0: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x0012dbb4: move $s0, $a3
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0012dbb8: sd $s1, 0x28($sp)
    s1 = a2;                                                    // 0x0012dbbc: move $s1, $a2
    *(uint32_t*)(sp) = t1;                                      // 0x0012dbc0: sw $t1, 0($sp)
    t1 = sp + 0x14;                                             // 0x0012dbc4: addiu $t1, $sp, 0x14
    v0 = sp + 0x18;                                             // 0x0012dbc8: addiu $v0, $sp, 0x18
    t0 = sp + 0x13;                                             // 0x0012dbcc: addiu $t0, $sp, 0x13
    a2 = sp + 0x10;                                             // 0x0012dbd0: addiu $a2, $sp, 0x10
    a3 = sp + 0x12;                                             // 0x0012dbd4: addiu $a3, $sp, 0x12
    t2 = sp + 0x15;                                             // 0x0012dbd8: addiu $t2, $sp, 0x15
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0012dbdc: sd $ra, 0x30($sp)
    func_00126458();  // 126458                                 // 0x0012dbe0: jal 0x126458
    *(uint32_t*)((sp) + 8) = v0;                                // 0x0012dbe4: sw $v0, 8($sp)
    v1 = *(int8_t*)((sp) + 0x15);                               // 0x0012dbe8: lb $v1, 0x15($sp)
    a0 = *(int8_t*)((sp) + 0x13);                               // 0x0012dbec: lb $a0, 0x13($sp)
    *(uint32_t*)(s0) = v1;                                      // 0x0012dbf0: sw $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0012dbf4: ld $ra, 0x30($sp)
    *(uint32_t*)(s1) = a0;                                      // 0x0012dbf8: sw $a0, 0($s1)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0012dbfc: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0012dc00: ld $s1, 0x28($sp)
    return;                                                     // 0x0012dc04: jr $ra
    sp = sp + 0x40;                                             // 0x0012dc08: addiu $sp, $sp, 0x40
}