void func_006efbc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006efbc8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006efbcc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006efbd0: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006efbd4: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006efbd8: sd $ra, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006efbdc: sd $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x006efbe0: lw $v0, 0x40($s2)
    if (v0 != 0) goto label_0x6efc40;                           // 0x006efbe4: bnez $v0, 0x6efc40
    s1 = a2;                                                    // 0x006efbe8: move $s1, $a2
    v0 = (s1 < 3) ? 1 : 0;                                      // 0x006efbec: slti $v0, $s1, 3
    if (v0 != 0) goto label_0x6efc40;                           // 0x006efbf0: bnez $v0, 0x6efc40
    /* nop */                                                   // 0x006efbf4: nop 
    v0 = *(int32_t*)((s2) + 0x3c);                              // 0x006efbf8: lw $v0, 0x3c($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006efbfc: lw $v0, 4($v0)
    v1 = *(uint8_t*)(v0);                                       // 0x006efc00: lbu $v1, 0($v0)
    if (v1 != 0) goto label_0x6efc40;                           // 0x006efc04: bnez $v1, 0x6efc40
    /* nop */                                                   // 0x006efc08: nop 
    a0 = *(uint8_t*)((v0) + 1);                                 // 0x006efc0c: lbu $a0, 1($v0)
    s0 = (int64_t)a1 << 0x20;                                   // 0x006efc10: dsll32 $s0, $a1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006efc14: dsra32 $s0, $s0, 0
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x006efc18: lbu $v0, 2($v0)
    a0 = a0 << 8;                                               // 0x006efc1c: sll $a0, $a0, 8
    func_006efcf0();  // 6efcf0                                 // 0x006efc20: jal 0x6efcf0
    a0 = a0 | v0;                                               // 0x006efc24: or $a0, $a0, $v0
    a1 = s0;                                                    // 0x006efc28: move $a1, $s0
    a2 = v0;                                                    // 0x006efc2c: move $a2, $v0
    a0 = 0x14;                                                  // 0x006efc30: addiu $a0, $zero, 0x14
    a3 = 0;                                                     // 0x006efc34: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006efc38: jal 0x6d2f80
    t0 = 0;                                                     // 0x006efc3c: move $t0, $zero
label_0x6efc40:
    if (s1 >= 0) { v1 = *(int32_t*)((s2) + 0x40); goto label_0x6efc50; }  // 0x006efc40: bgezl $s1, 0x6efc50
    /* (delay slot executed only when the branch above is taken) */  // 0x006efc44: lw $v1, 0x40($s2)
    goto label_0x6efc5c;                                        // 0x006efc48: b 0x6efc5c
    v0 = s1;                                                    // 0x006efc4c: move $v0, $s1
label_0x6efc50:
    v0 = 0;                                                     // 0x006efc50: move $v0, $zero
    v1 = v1 + s1;                                               // 0x006efc54: addu $v1, $v1, $s1
    *(uint32_t*)((s2) + 0x40) = v1;                             // 0x006efc58: sw $v1, 0x40($s2)
label_0x6efc5c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006efc5c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006efc60: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006efc64: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006efc68: ld $s0, 0($sp)
    return;                                                     // 0x006efc6c: jr $ra
    sp = sp + 0x40;                                             // 0x006efc70: addiu $sp, $sp, 0x40
}