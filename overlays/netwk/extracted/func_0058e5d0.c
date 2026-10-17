void func_0058e5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058e5d0: addiu $sp, $sp, -0x20
    v0 = a0 << 2;                                               // 0x0058e5d4: sll $v0, $a0, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0058e5d8: sd $ra, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x0058e5dc: lw $v1, -0x5c0c($gp)
    v0 = v0 + v1;                                               // 0x0058e5e0: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x110);                             // 0x0058e5e4: lw $v0, 0x110($v0)
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x0058e5e8: sw $v0, 0x1c($sp)
    v0 = *(int32_t*)((sp) + 0x1c);                              // 0x0058e5ec: lw $v0, 0x1c($sp)
    if (v0 != 0) goto label_0x58e600;                           // 0x0058e5f0: bnez $v0, 0x58e600
    v0 = 0;                                                     // 0x0058e5f4: move $v0, $zero
    goto label_0x58e620;                                        // 0x0058e5f8: b 0x58e620
    ra = *(int64_t*)(sp);                                       // 0x0058e5fc: ld $ra, 0($sp)
label_0x58e600:
    a0 = 1;                                                     // 0x0058e600: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0058e604: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x0058e608: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x0058e60c: lw $a1, 0x1c($sp)
    func_00196050();  // 196050                                 // 0x0058e610: jal 0x196050
    a0 = 4;                                                     // 0x0058e614: addiu $a0, $zero, 4
    v0 = 1;                                                     // 0x0058e618: addiu $v0, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x0058e61c: ld $ra, 0($sp)
label_0x58e620:
    return;                                                     // 0x0058e620: jr $ra
    sp = sp + 0x20;                                             // 0x0058e624: addiu $sp, $sp, 0x20
}