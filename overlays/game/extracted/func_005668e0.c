/** @category game/state @status complete @author caprado */
void func_005668e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005668e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005668e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005668e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005668ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005668f0: move $s1, $a0
    s0 = a2;                                                    // 0x005668f4: move $s0, $a2
    a0 = 0;                                                     // 0x005668f8: move $a0, $zero
    a2 = a1;                                                    // 0x005668fc: move $a2, $a1
    func_005658d0();  // 5658d0                                 // 0x00566900: jal 0x5658d0
    a1 = 0;                                                     // 0x00566904: move $a1, $zero
    if (v0 != 0) goto label_0x566918;                           // 0x00566908: bnez $v0, 0x566918
    a0 = 1;                                                     // 0x0056690c: addiu $a0, $zero, 1
    goto label_0x566930;                                        // 0x00566910: b 0x566930
    v0 = 0;                                                     // 0x00566914: move $v0, $zero
label_0x566918:
    v1 = s1 & 0xffff;                                           // 0x00566918: andi $v1, $s1, 0xffff
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x0056691c: sw $a0, 0x18($v0)
    v1 = v1 + 1;                                                // 0x00566920: addiu $v1, $v1, 1
    *(uint8_t*)((v0) + 3) = 0;                                  // 0x00566924: sb $zero, 3($v0)
    *(uint16_t*)((v0) + 0x24) = s0;                             // 0x00566928: sh $s0, 0x24($v0)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x0056692c: sh $v1, 0x28($v0)
label_0x566930:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00566930: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566934: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566938: lq $s0, 0($sp)
    return;                                                     // 0x0056693c: jr $ra
    sp = sp + 0x30;                                             // 0x00566940: addiu $sp, $sp, 0x30
}