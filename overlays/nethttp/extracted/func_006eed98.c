void func_006eed98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eed98: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eed9c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eeda0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006eeda4: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eeda8: sd $ra, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006eedac: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x006eedb0: lw $v0, 0x40($s2)
    if (v0 != 0) goto label_0x6eee10;                           // 0x006eedb4: bnez $v0, 0x6eee10
    s1 = a2;                                                    // 0x006eedb8: move $s1, $a2
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x006eedbc: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x6eee10;                           // 0x006eedc0: bnez $v0, 0x6eee10
    /* nop */                                                   // 0x006eedc4: nop 
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006eedc8: lw $v0, 0x3c($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006eedcc: lw $v0, 4($v0)
    v1 = *(uint8_t*)(v0);                                       // 0x006eedd0: lbu $v1, 0($v0)
    if (v1 != 0) goto label_0x6eee10;                           // 0x006eedd4: bnez $v1, 0x6eee10
    /* nop */                                                   // 0x006eedd8: nop 
    a0 = *(uint8_t*)((v0) + 1);                                 // 0x006eeddc: lbu $a0, 1($v0)
    s0 = (int64_t)a1 << 0x20;                                   // 0x006eede0: dsll32 $s0, $a1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006eede4: dsra32 $s0, $s0, 0
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006eede8: lbu $v0, 2($v0)
    a0 = a0 << 8;                                               // 0x006eedec: sll $a0, $a0, 8
    func_006eeec0();  // 6eeec0                                 // 0x006eedf0: jal 0x6eeec0
    a0 = a0 | v0;                                               // 0x006eedf4: or $a0, $a0, $v0
    a1 = s0;                                                    // 0x006eedf8: move $a1, $s0
    a2 = v0;                                                    // 0x006eedfc: move $a2, $v0
    a0 = 0x14;                                                  // 0x006eee00: addiu $a0, $zero, 0x14
    a3 = 0;                                                     // 0x006eee04: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006eee08: jal 0x6d3230
    t0 = 0;                                                     // 0x006eee0c: move $t0, $zero
label_0x6eee10:
    if (s1 >= 0) { v1 = *(int32_t*)((s2) + 0x40); goto label_0x6eee20; }  // 0x006eee10: bgezl $s1, 0x6eee20
    /* (delay slot executed only when the branch above is taken) */  // 0x006eee14: lw $v1, 0x40($s2)
    goto label_0x6eee2c;                                        // 0x006eee18: b 0x6eee2c
    v0 = s1;                                                    // 0x006eee1c: move $v0, $s1
label_0x6eee20:
    v0 = 0;                                                     // 0x006eee20: move $v0, $zero
    v1 = v1 + s1;                                               // 0x006eee24: addu $v1, $v1, $s1
    *(uint32_t*)((s2) + 0x40) = v1;                             // 0x006eee28: sw $v1, 0x40($s2)
label_0x6eee2c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eee2c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eee30: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eee34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eee38: ld $s0, 0($sp)
    return;                                                     // 0x006eee3c: jr $ra
    sp = sp + 0x40;                                             // 0x006eee40: addiu $sp, $sp, 0x40
}