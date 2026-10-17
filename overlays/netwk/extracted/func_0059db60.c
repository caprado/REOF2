void func_0059db60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059db60: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059db64: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059db68: sq $s1, 0x10($sp)
    if (a2 != 0) goto label_0x59db84;                           // 0x0059db6c: bnez $a2, 0x59db84
    *(vec128_t*)(sp) = s0;                                      // 0x0059db70: sq $s0, 0($sp)
    t0 = *(int16_t*)(a1);                                       // 0x0059db74: lh $t0, 0($a1)
    v0 = 0;                                                     // 0x0059db78: move $v0, $zero
    goto label_0x59db90;                                        // 0x0059db7c: b 0x59db90
    s0 = 1;                                                     // 0x0059db80: addiu $s0, $zero, 1
label_0x59db84:
    v0 = *(int16_t*)(a1);                                       // 0x0059db84: lh $v0, 0($a1)
    s0 = 0;                                                     // 0x0059db88: move $s0, $zero
    t0 = *(int16_t*)(a2);                                       // 0x0059db8c: lh $t0, 0($a2)
label_0x59db90:
    a3 = *(uint16_t*)((a1) + 0xa);                              // 0x0059db90: lhu $a3, 0xa($a1)
    v1 = v0 << 4;                                               // 0x0059db94: sll $v1, $v0, 4
    v0 = t0 << 4;                                               // 0x0059db98: sll $v0, $t0, 4
    a0 = a1;                                                    // 0x0059db9c: move $a0, $a1
    v0 = v0 + t0;                                               // 0x0059dba0: addu $v0, $v0, $t0
    v0 = v1 + v0;                                               // 0x0059dba4: addu $v0, $v1, $v0
    s1 = a3 + v0;                                               // 0x0059dba8: addu $s1, $a3, $v0
    func_0059de70();  // 59de70                                 // 0x0059dbac: jal 0x59de70
    a1 = a2;                                                    // 0x0059dbb0: move $a1, $a2
    a0 = s1 + v0;                                               // 0x0059dbb4: addu $a0, $s1, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059dbb8: ld $ra, 0x20($sp)
    v0 = s0 << 2;                                               // 0x0059dbbc: sll $v0, $s0, 2
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059dbc0: lq $s1, 0x10($sp)
    v1 = v0 + s0;                                               // 0x0059dbc4: addu $v1, $v0, $s0
    s0 = *(vec128_t*)(sp);                                      // 0x0059dbc8: lq $s0, 0($sp)
    v0 = v1 << 2;                                               // 0x0059dbcc: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x0059dbd0: addu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0059dbd4: sll $v0, $v0, 1
    v0 = v0 + a0;                                               // 0x0059dbd8: addu $v0, $v0, $a0
    return;                                                     // 0x0059dbdc: jr $ra
    sp = sp + 0x30;                                             // 0x0059dbe0: addiu $sp, $sp, 0x30
}